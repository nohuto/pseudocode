/*
 * XREFs of sub_1801DD9C8 @ 0x1801DD9C8
 * Callers:
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

bool __fastcall sub_1801DD9C8(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // eax
  int v5; // ecx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v4 = sub_180128CF0(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         (const WCHAR *)L"ColorPrevalence",
         a4,
         &v7);
  v5 = v7;
  if ( v4 < 0 )
    v5 = 0;
  return v5 != 0;
}
