/*
 * XREFs of sub_180580A10 @ 0x180580A10
 * Callers:
 *     sub_180580370 @ 0x180580370 (sub_180580370.c)
 * Callees:
 *     sub_18057FEB8 @ 0x18057FEB8 (sub_18057FEB8.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 */

__int64 __fastcall sub_180580A10(__int64 a1, _DWORD *a2)
{
  int v4; // edi
  _DWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v6 = a2;
  v4 = sub_18057FEB8(a1, (__int64)&v6);
  if ( v4 >= 0 && !*a2 && (int)sub_180580558(a1, &v6) >= 0 )
    *a2 = (_DWORD)v6;
  return (unsigned int)v4;
}
