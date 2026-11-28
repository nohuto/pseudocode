/*
 * XREFs of sub_18035F2AC @ 0x18035F2AC
 * Callers:
 *     sub_18035E200 @ 0x18035E200 (sub_18035E200.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_180564620 @ 0x180564620 (sub_180564620.c)
 */

char sub_18035F2AC()
{
  char v0; // bl
  int v1; // eax
  unsigned int v2; // r9d
  int v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  if ( sub_180564620 )
    v1 = sub_180564620();
  else
    v1 = -1;
  if ( v1 == -1 && (v1 = SHCORE_190(&unk_1806A6A28), v1 == -1) )
  {
    if ( (int)sub_180128CF0(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlyoutMenuSettings",
                (const WCHAR *)L"ShowLockOption",
                v2,
                &v4) >= 0
      && !v4 )
    {
      return v0;
    }
  }
  else if ( !v1 )
  {
    return v0;
  }
  if ( !SHTestTokenMembership(0LL, 0x222u)
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v4, 4, &v5)
    && v4 != 7 )
  {
    return 1;
  }
  return v0;
}
