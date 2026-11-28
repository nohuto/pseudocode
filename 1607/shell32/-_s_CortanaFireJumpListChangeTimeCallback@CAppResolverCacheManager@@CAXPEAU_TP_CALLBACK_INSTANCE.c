/*
 * XREFs of ?_s_CortanaFireJumpListChangeTimeCallback@CAppResolverCacheManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180091CF0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CAppResolverCacheManager::_s_CortanaFireJumpListChangeTimeCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  DWORD CurrentProcessId; // eax
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  DWORD pSessionId; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
  {
    v4 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverLogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u )
    {
      if ( TlgKeywordOn(v4, 0x200000000000uLL) )
        TlgWrite(v5, &unk_180634F7C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    RtlPublishWnfStateData(WNF_SHEL_JUMPLIST_CHANGED, 0LL, &pSessionId, 4u, 0LL);
  }
}
