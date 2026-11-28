/*
 * XREFs of sub_180436860 @ 0x180436860
 * Callers:
 *     sub_180438380 @ 0x180438380 (sub_180438380.c)
 * Callees:
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     sub_1801FEBDC @ 0x1801FEBDC (sub_1801FEBDC.c)
 */

__int64 __fastcall sub_180436860(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  HSTRING *v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  *(_DWORD *)(a1 + 312) = a2;
  v3 = 0;
  v4 = (HSTRING *)(a1 + 304);
  if ( a3 )
    return (unsigned int)sub_180113DF4((__int64)v4, &v6);
  else
    sub_1801FEBDC(v4);
  return v3;
}
