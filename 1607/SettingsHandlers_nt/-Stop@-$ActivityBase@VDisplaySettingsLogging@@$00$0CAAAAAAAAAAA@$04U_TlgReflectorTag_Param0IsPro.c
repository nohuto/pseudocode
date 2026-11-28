/*
 * XREFs of ?Stop@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C41DC
 * Callers:
 *     _lambda_a76be1373b5434d469efa9002b83f969_::operator() @ 0x1800BB2B0 (_lambda_a76be1373b5434d469efa9002b83f969_--operator().c)
 *     ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C2AA0 (-SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z.c)
 *     ?Invoke@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D5A50 (-Invoke@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D5B10 (-Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DF82C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DF960 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 *     ?SetStopResult@?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801AEDF8 (-SetStopResult@-$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802DC398 (-IgnoreCurrentThread@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

__int64 __fastcall wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        _QWORD *a1,
        unsigned int a2)
{
  char v4; // di
  struct DisplaySettingsLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v9; // [rsp+38h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-1h] BYREF
  char pData[32]; // [rsp+48h] [rbp+7h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+33h]
  DWORD *v15; // [rsp+78h] [rbp+37h]
  int v16; // [rsp+80h] [rbp+3Fh]
  int v17; // [rsp+84h] [rbp+43h]

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v4 = wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         a1[6],
         a2,
         &v9);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
  }
  else
  {
    v5 = DisplaySettingsLogging::Instance();
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      v14 = 0;
      LODWORD(SRWLock) = a2;
      v13 = 4;
      p_SRWLock = &SRWLock;
      CurrentThreadId = GetCurrentThreadId();
      v17 = 0;
      v9 = CurrentThreadId;
      v15 = &v9;
      v16 = 4;
      TlgWrite(v6, &unk_18037D989, (LPCGUID)(a1[6] + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
