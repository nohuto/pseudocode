/*
 * XREFs of ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004DDD0
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140004D2C (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14004E0D4 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 * Callees:
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 */

__int64 __fastcall IsNoLogonUIMode(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  char v1; // al
  unsigned int v2; // ecx

  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1 )
    return 1;
  v1 = IsWinLogonExtPresent();
  v2 = 0;
  if ( !v1 )
    return 1;
  return v2;
}
