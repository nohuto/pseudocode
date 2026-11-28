/*
 * XREFs of ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x1804592E0
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18017A870 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char CFSTransfer::_IsMoveSecurityAttributesEnabled(void)
{
  int v0; // eax
  char v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = g_tbMoveSecurityAttributesEnabled;
  v1 = 1;
  if ( !g_tbMoveSecurityAttributesEnabled )
  {
    v3 = 0;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"MoveSecurityAttributes",
           &v3) >= 0
      && !v3 )
    {
      g_tbMoveSecurityAttributesEnabled = 2;
      return 0;
    }
    v0 = 1;
    g_tbMoveSecurityAttributesEnabled = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
