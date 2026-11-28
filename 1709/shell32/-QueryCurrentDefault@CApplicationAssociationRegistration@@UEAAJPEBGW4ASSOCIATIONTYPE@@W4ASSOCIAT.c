/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A0170
 * Callers:
 *     _lambda_bd0822711666c45a506706233dab48c5_::operator() @ 0x18010C38C (_lambda_bd0822711666c45a506706233dab48c5_--operator().c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180112DD0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIA.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1801A5E40 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1801A6208 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1801A6ED4 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18007D7E0 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800835D8 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800836E4 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A073C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A0820 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x1800A0A50 (-StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASS.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800A1E14 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800A3570 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3AF0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A2E24 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A7158 (-_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A71AC (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  int CurrentUserDefault; // ebx
  const unsigned __int16 *v9; // rdx
  int v10; // r15d
  int CurrentHKLMMachineDefault; // eax
  __int64 (__fastcall *v12)(_QWORD, __int64, _QWORD, unsigned __int16 **); // rax
  int String; // eax
  HANDLE ProcessHeap; // rax
  LPVOID Context; // [rsp+30h] [rbp-D0h] BYREF
  BOOL fPending[2]; // [rsp+38h] [rbp-C8h] BYREF
  void **v18; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  int *v21; // [rsp+68h] [rbp-98h]
  int *v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+78h] [rbp-88h] BYREF
  char v24; // [rsp+7Ch] [rbp-84h]
  _BYTE v25[32]; // [rsp+80h] [rbp-80h] BYREF
  int v26; // [rsp+A0h] [rbp-60h] BYREF
  const char *v27; // [rsp+A8h] [rbp-58h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  char v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  _BYTE v31[144]; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v32[3]; // [rsp+158h] [rbp+58h] BYREF
  volatile signed __int32 *v33; // [rsp+170h] [rbp+70h] BYREF
  WCHAR ImageFileName[264]; // [rsp+180h] [rbp+80h] BYREF

  CurrentUserDefault = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)CurrentUserDefault;
  *a5 = 0LL;
  GetCurrentProcessName(ImageFileName, (unsigned int)a2);
  v19[0] = 0LL;
  v19[1] = &v18;
  v19[2] = 0LL;
  v21 = &v26;
  v20 = 0;
  v22 = &v23;
  v23 = 0;
  v27 = "QueryCurrentDefaultActivity";
  v24 = 0;
  v29 = 0;
  v26 = 0;
  lpMem = 0LL;
  v30 = 1LL;
  v32[0] = 0LL;
  v32[1] = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v32[2] = 0LL;
  v18 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  v33 = 0LL;
  OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
    (OpenWithTelemetry::QueryCurrentDefaultActivity *)&v18,
    v9,
    a2,
    a3,
    a4);
  if ( a4 == AL_MACHINE )
    goto LABEL_10;
  v10 = a4 - 1;
  if ( !v10 )
  {
    if ( (unsigned int)(a3 - 2) > 1 )
    {
      *(_QWORD *)fPending = 0LL;
      CurrentUserDefault = AssocElemCreateForClass(
                             &CLSID_AssocProgidElementIgnoreUnknown,
                             a2,
                             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                             (void **)fPending);
      if ( CurrentUserDefault >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int16 **))(**(_QWORD **)fPending + 24LL);
        if ( (char *)v12 == (char *)CAssocProgidElement::QueryString )
          String = CAssocProgidElement::QueryString(*(_QWORD *)fPending, 458756LL, 0LL, a5);
        else
          String = v12(*(_QWORD *)fPending, 458756LL, 0LL, a5);
        CurrentUserDefault = String;
      }
      if ( *(_QWORD *)fPending )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)fPending + 16LL))(*(_QWORD *)fPending);
      goto LABEL_20;
    }
    CurrentUserDefault = _QueryCurrentUserDefault(a2, a3, a5);
    if ( CurrentUserDefault != -2147024894 )
      goto LABEL_20;
    CurrentUserDefault = _QueryCurrentHKCUMachineDefault(a2, a3, a5);
    if ( CurrentUserDefault >= 0 )
      goto LABEL_20;
LABEL_10:
    CurrentHKLMMachineDefault = _QueryCurrentHKLMMachineDefault(a2, a3, a5);
    goto LABEL_11;
  }
  if ( v10 == 1 )
  {
    CurrentHKLMMachineDefault = _QueryCurrentUserDefault(a2, a3, a5);
LABEL_11:
    CurrentUserDefault = CurrentHKLMMachineDefault;
  }
LABEL_20:
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)&v18);
  v18 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)&v18);
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
  wil::details::shared_buffer::reset(v32);
  if ( v29 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    v29 = 0;
  }
  lpMem = 0LL;
  if ( v23 == 1 )
  {
    v23 = 2;
    InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, fPending, &Context);
    if ( fPending[0] )
    {
      Context = qword_1805F1490;
      qword_1805F1490[0] = &Shell32Logging::`vftable';
      qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
      InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v25);
  }
  v23 = 3;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  if ( CurrentUserDefault == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)CurrentUserDefault;
}
