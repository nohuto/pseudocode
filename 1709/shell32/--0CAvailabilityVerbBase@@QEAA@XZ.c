/*
 * XREFs of ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x18037636C
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803761C0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft.c)
 * Callees:
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BDF70 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803765CC (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 *     ?close_reset@?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@$0A@$$T@details@wil@@SAXPEAVStateCache@@@Z @ 0x180378E30 (-close_reset@-$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1-VerbRelease@@YAX0@ZU-$integral_con.c)
 */

CAvailabilityVerbBase *__fastcall CAvailabilityVerbBase::CAvailabilityVerbBase(CAvailabilityVerbBase *this)
{
  _QWORD *v2; // rsi
  char v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CSyncRootCommandStateBase::`vftable';
  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CAvailabilityVerbBase *)((char *)this + 16));
  *((_BYTE *)this + 152) = 1;
  *((_QWORD *)this + 2) = &CAvailabilityVerbBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)this = &CAvailabilityVerbBase::`vftable';
  *((_QWORD *)this + 3) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 4) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  v2 = (_QWORD *)((char *)this + 160);
  *((_QWORD *)this + 5) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>'};
  *((_QWORD *)this + 20) = 0LL;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (CAvailabilityVerbBase *)((char *)this + 168),
    (__int64)"MakeAvailableOffline");
  *((_QWORD *)this + 21) = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  AcquireSRWLockExclusive(&stru_1805EF8F0);
  ++dword_1805EF8D0;
  ReleaseSRWLockExclusive(&stru_1805EF8F0);
  if ( (char *)this + 160 == &v4 )
  {
    AcquireSRWLockExclusive(&stru_1805EF8F0);
    qword_1805EF8D8 &= -(__int64)(--dword_1805EF8D0 != 0);
    ReleaseSRWLockExclusive(&stru_1805EF8F0);
  }
  else
  {
    if ( *v2 )
      wil::details::resource_policy<StateCache *,void (*)(StateCache *),&void VerbRelease(StateCache *),wistd::integral_constant<unsigned __int64,0>,StateCache *,0,std::nullptr_t>::close_reset();
    *v2 = &dword_1805EF8D0;
  }
  return this;
}
