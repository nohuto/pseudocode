/*
 * XREFs of sub_1804CE6E0 @ 0x1804CE6E0
 * Callers:
 *     sub_1804CB290 @ 0x1804CB290 (sub_1804CB290.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1804CAA78 @ 0x1804CAA78 (sub_1804CAA78.c)
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 *     sub_1804CD5A4 @ 0x1804CD5A4 (sub_1804CD5A4.c)
 *     sub_1804CDF64 @ 0x1804CDF64 (sub_1804CDF64.c)
 */

__int64 __fastcall sub_1804CE6E0(__int64 a1, WPARAM a2)
{
  int v4; // edi
  int v5; // eax
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  sub_1800C6098(a1 + 272, (__int64)&v7);
  v4 = sub_1804CD5A4(a1, (const WCHAR *)(a2 + 16), &v8);
  if ( v4 < 0 )
  {
    if ( !*(_DWORD *)(a2 + 8) )
    {
      v5 = sub_1804CCC44(a1, a2);
      goto LABEL_7;
    }
  }
  else if ( *(_DWORD *)(a2 + 8) == 3 && !sub_1804CAA78(a2) )
  {
    v5 = sub_1804CDF64(a1, a2);
LABEL_7:
    v4 = v5;
  }
  sub_18014542C(&v7);
  return (unsigned int)v4;
}
