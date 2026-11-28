/*
 * XREFs of sub_180105CE0 @ 0x180105CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180103590 @ 0x180103590 (sub_180103590.c)
 *     sub_180105920 @ 0x180105920 (sub_180105920.c)
 *     sub_1804938E0 @ 0x1804938E0 (sub_1804938E0.c)
 */

__int64 __fastcall sub_180105CE0(__int64 a1)
{
  LSTATUS v3; // edi
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)sub_180103590() )
  {
    v3 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &hKey);
    if ( v3 == 2 )
    {
      v3 = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
             0,
             0x20019u,
             &hKey);
      if ( v3 == 2 )
        sub_1804938E0(a1 + 48, 0LL);
    }
    if ( !v3 )
      RegCloseKey(hKey);
  }
  sub_180105920((RTL_SRWLOCK *)(a1 + 48));
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(
      0LL,
      12480LL,
      *(_BYTE *)(a1 + 109) & 1 | (2
                                * (*(_BYTE *)(a1 + 110) & 1 | (2
                                                             * (*(_WORD *)(a1 + 128) & 0x7FF | ((unsigned __int16)(*(_WORD *)(a1 + 130) & 0x7FF) << 11))))));
  return 0LL;
}
