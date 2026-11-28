/*
 * XREFs of ?StartDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F492C
 * Callers:
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE30 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800F7400 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCortanaExperienceManager::StartDeferredSuspensionTimer(CCortanaExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  void *v3; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v5; // r9
  _TP_TIMER *v6; // rsi
  _TP_TIMER *v7; // rbp
  const struct _TlgProvider_t *v9; // rcx
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x200000000000uLL) )
    TlgWrite(v9, &unk_180685F05, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = (void *)*((unsigned int *)this + 228);
  pftDueTime = (_FILETIME)-50000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_fcfa25b006c048e67b36b29dffaec6c5_::_lambda_invoker_cdecl_, v3, 0LL);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 115);
  v7 = ThreadpoolTimer;
  if ( v6 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v6);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 115) = v7;
  if ( !v7 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xCEF,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
             v5);
  SetThreadpoolTimer(v7, &pftDueTime, 0, 0);
  return 0LL;
}
