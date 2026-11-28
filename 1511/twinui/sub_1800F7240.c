/*
 * XREFs of sub_1800F7240 @ 0x1800F7240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F7240(__int64 a1)
{
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pvData = *(_DWORD *)(a1 + 128);
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackEnabled",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  pcbData = 4;
  *(_DWORD *)(a1 + 128) = pvData != 0;
  pvData = *(_DWORD *)(a1 + 124);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackMode",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData <= 1 )
    *(_DWORD *)(a1 + 124) = pvData;
  return 0LL;
}
