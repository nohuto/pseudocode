/*
 * XREFs of sub_18035C5E0 @ 0x18035C5E0
 * Callers:
 *     sub_18035C550 @ 0x18035C550 (sub_18035C550.c)
 * Callees:
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18014DBC4 @ 0x18014DBC4 (sub_18014DBC4.c)
 *     sub_180356E0C @ 0x180356E0C (sub_180356E0C.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 */

_BOOL8 __fastcall sub_18035C5E0(__int64 a1)
{
  BOOL v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r9
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
          0,
          2u,
          &hKey) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
    {
      sub_180571F54(hKey, 0LL, L"UserSID", v5);
      v2 = (int)sub_18013FA3C((__int64)hKey, 0LL) < 0;
    }
    RegCloseKey(hKey);
  }
  if ( sub_180356E0C(v4, v3) )
  {
    LogoffWindowsDialog(0LL);
  }
  else if ( !*(_BYTE *)(a1 + 16)
         || *(_DWORD *)(a1 + 20) == -1
         || sub_18014DBC4() && !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(a1 + 20)) )
  {
    DisconnectWindowsDialog(0LL);
  }
  return v2;
}
