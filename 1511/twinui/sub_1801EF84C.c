/*
 * XREFs of sub_1801EF84C @ 0x1801EF84C
 * Callers:
 *     sub_1801F0708 @ 0x1801F0708 (sub_1801F0708.c)
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 *     sub_1802CDEA4 @ 0x1802CDEA4 (sub_1802CDEA4.c)
 *     sub_1802FF0D0 @ 0x1802FF0D0 (sub_1802FF0D0.c)
 *     sub_1802FF1A0 @ 0x1802FF1A0 (sub_1802FF1A0.c)
 *     sub_180300CE0 @ 0x180300CE0 (sub_180300CE0.c)
 *     sub_180301030 @ 0x180301030 (sub_180301030.c)
 *     sub_180303FA0 @ 0x180303FA0 (sub_180303FA0.c)
 *     sub_18048A574 @ 0x18048A574 (sub_18048A574.c)
 *     sub_18049B27C @ 0x18049B27C (sub_18049B27C.c)
 *     sub_1804AC0D8 @ 0x1804AC0D8 (sub_1804AC0D8.c)
 *     sub_1804AC29C @ 0x1804AC29C (sub_1804AC29C.c)
 *     sub_1804AC3DC @ 0x1804AC3DC (sub_1804AC3DC.c)
 *     sub_1804AEF70 @ 0x1804AEF70 (sub_1804AEF70.c)
 *     sub_1804AF4D4 @ 0x1804AF4D4 (sub_1804AF4D4.c)
 *     sub_1804B01DC @ 0x1804B01DC (sub_1804B01DC.c)
 *     sub_1804B0334 @ 0x1804B0334 (sub_1804B0334.c)
 *     sub_1804B270C @ 0x1804B270C (sub_1804B270C.c)
 *     sub_1804B8AB8 @ 0x1804B8AB8 (sub_1804B8AB8.c)
 *     sub_1804C5EBC @ 0x1804C5EBC (sub_1804C5EBC.c)
 *     sub_1804CB4F0 @ 0x1804CB4F0 (sub_1804CB4F0.c)
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 *     sub_1804E0424 @ 0x1804E0424 (sub_1804E0424.c)
 *     sub_1805027F4 @ 0x1805027F4 (sub_1805027F4.c)
 *     sub_180502B54 @ 0x180502B54 (sub_180502B54.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_18051F8F0 @ 0x18051F8F0 (sub_18051F8F0.c)
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 *     sub_180597F0C @ 0x180597F0C (sub_180597F0C.c)
 *     sub_1805A4790 @ 0x1805A4790 (sub_1805A4790.c)
 *     sub_1805CC60C @ 0x1805CC60C (sub_1805CC60C.c)
 *     sub_1805D4F60 @ 0x1805D4F60 (sub_1805D4F60.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1801EEEA0 @ 0x1801EEEA0 (sub_1801EEEA0.c)
 */

__int64 sub_1801EF84C(__int64 a1, HMODULE a2, __int64 a3, ...)
{
  const void *v4; // rdi
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  va_list va; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va, a3);
  v4 = 0LL;
  memset(v10, 0, 24);
  v5 = -2147467259;
  if ( sub_1800C6650(a2, a3, a3, &v9, &v8) )
  {
    v6 = sub_1800C58B0((__int64)v10, (__int64)v9, (unsigned __int16)v8);
    v4 = (const void *)v10[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = sub_1801EEEA0(a1, v4, va);
  sub_1800C57DC((__int64)v10);
  return (unsigned int)v5;
}
