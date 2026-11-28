/*
 * XREFs of sub_180142F64 @ 0x180142F64
 * Callers:
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

_BOOL8 __fastcall sub_180142F64(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // ecx
  _BOOL8 result; // rax
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_180760060;
  if ( dword_180760060 )
    return v4 == 1;
  v8 = 0;
  v6 = sub_180128CF0(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         (const WCHAR *)L"EnableNonClientAreaOnStart",
         a4,
         &v8);
  v7 = v8;
  if ( v6 < 0 )
    v7 = 0;
  if ( !v7 )
  {
    v4 = 2;
    dword_180760060 = 2;
    return v4 == 1;
  }
  result = 1LL;
  dword_180760060 = 1;
  return result;
}
