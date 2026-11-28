/*
 * XREFs of UAIsTrackingEnabledInRegistry @ 0x18009052C
 * Callers:
 *     ?GetUASettings@@YAXXZ @ 0x18009044C (-GetUASettings@@YAXXZ.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18014C858 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x1804CEAE0 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 *     ?_FindNewestApp@CAppEnumerator@@AEAAXXZ @ 0x1805A1D94 (-_FindNewestApp@CAppEnumerator@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAIsTrackingEnabledInRegistry(PCWSTR pwszValue)
{
  unsigned int v1; // ebx
  int v3; // [rsp+48h] [rbp+10h] BYREF
  DWORD v4; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          pwszValue,
          24,
          0LL,
          &v3,
          &v4) )
    return v3 != 0;
  return v1;
}
