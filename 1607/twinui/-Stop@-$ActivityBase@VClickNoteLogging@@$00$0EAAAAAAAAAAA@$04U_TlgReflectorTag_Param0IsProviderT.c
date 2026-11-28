/*
 * XREFs of ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804BC204
 * Callers:
 *     _lambda_1009475db0b57a20cb45e223bdcac7ef_::operator() @ 0x1804B4AA4 (_lambda_1009475db0b57a20cb45e223bdcac7ef_--operator().c)
 *     _lambda_3a83f108c6f5576e1e6a9adad3059b59_::operator() @ 0x1804B4B84 (_lambda_3a83f108c6f5576e1e6a9adad3059b59_--operator().c)
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::operator() @ 0x1804B4C40 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--operator().c)
 *     _lambda_f46f9a56bbb4479dec5c593822765b97_::operator() @ 0x1804B4DF8 (_lambda_f46f9a56bbb4479dec5c593822765b97_--operator().c)
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1804BAB60 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1804BB4D0 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?Instance@ClickNoteLogging@@KAPEAV1@XZ @ 0x1804BB434 (-Instance@ClickNoteLogging@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        __int64 *a1)
{
  bool v2; // di
  struct ClickNoteLogging *v3; // rax
  const struct _TlgProvider_t *v4; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v6; // [rsp+30h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-1h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  DWORD *v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v2 = wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         a1[6],
         0,
         &v6);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  }
  else
  {
    v3 = ClickNoteLogging::Instance();
    v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
    if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v3 + 1), 0x400000000000uLL) )
    {
      LODWORD(SRWLock) = 0;
      v11 = 0;
      p_SRWLock = &SRWLock;
      v10 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v14 = 0;
      v6 = CurrentThreadId;
      v12 = &v6;
      v13 = 4;
      TlgWrite(v4, &unk_18069079C, (LPCGUID)(a1[6] + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)a1);
}
