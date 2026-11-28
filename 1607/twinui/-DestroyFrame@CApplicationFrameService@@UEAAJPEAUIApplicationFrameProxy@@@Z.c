/*
 * XREFs of ?DestroyFrame@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z @ 0x180104F40
 * Callers:
 *     ?Destroy@CApplicationFrameWrapper@@UEAAJXZ @ 0x1800BDAD0 (-Destroy@CApplicationFrameWrapper@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEqualByProxy@CApplicationFrameWrapper@@UEAA_NPEAUIApplicationFrameProxy@@@Z @ 0x1800BDB40 (-IsEqualByProxy@CApplicationFrameWrapper@@UEAA_NPEAUIApplicationFrameProxy@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180105A28 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ @ 0x180105BAC (-InternalRelease@-$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804E0CE4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::DestroyFrame(
        CApplicationFrameService *this,
        __int64 (__fastcall ***a2)(__int64 a1, __int64 a2, __int64 *a3))
{
  int v4; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  _QWORD *v7; // r14
  __int64 (__fastcall ***v8)(__int64, __int64, __int64 *); // rdx
  char (__fastcall *v9)(__int64 (__fastcall ***)(__int64, __int64, __int64 *), __int64 (__fastcall ***)(__int64, __int64, __int64 *)); // rax
  char IsEqualByProxy; // al
  __int64 v11; // r10
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = -2147023728;
  v5 = 0LL;
  v14 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v6 >= *((_QWORD *)this + 12) )
      break;
    v7 = (_QWORD *)((char *)this + 88);
    v8 = *(__int64 (__fastcall ****)(__int64, __int64, __int64 *))(*((_QWORD *)this + 11) + 8 * v6);
    v9 = (char (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, __int64 *), __int64 (__fastcall ***)(__int64, __int64, __int64 *)))(*a2)[23];
    if ( v9 == CApplicationFrameWrapper::IsEqualByProxy )
      IsEqualByProxy = CApplicationFrameWrapper::IsEqualByProxy(a2, v8);
    else
      IsEqualByProxy = v9(a2, v8);
    if ( IsEqualByProxy )
    {
      v4 = 0;
      v11 = *(_QWORD *)(*v7 + 8 * v6);
      if ( v5 != v11 )
      {
        if ( v11 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(*(_QWORD *)(*v7 + 8 * v6));
        v13 = v5;
        v5 = v11;
        v14 = v11;
        Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v13);
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>::RemoveAt(
        (char *)this + 88,
        v6);
    }
    ++v6;
  }
  while ( v4 < 0 );
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(v5 + 80));
    v13 = *(_QWORD *)(v5 + 80);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 32LL))(*((_QWORD *)this + 16));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v14);
  return (unsigned int)v4;
}
