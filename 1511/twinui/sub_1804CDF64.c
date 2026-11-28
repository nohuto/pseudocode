/*
 * XREFs of sub_1804CDF64 @ 0x1804CDF64
 * Callers:
 *     sub_1804CB290 @ 0x1804CB290 (sub_1804CB290.c)
 *     sub_1804CE6E0 @ 0x1804CE6E0 (sub_1804CE6E0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1804CD5A4 @ 0x1804CD5A4 (sub_1804CD5A4.c)
 *     sub_1804CDE7C @ 0x1804CDE7C (sub_1804CDE7C.c)
 *     sub_1804CE2E0 @ 0x1804CE2E0 (sub_1804CE2E0.c)
 *     sub_1804CE498 @ 0x1804CE498 (sub_1804CE498.c)
 *     sub_1804CEEB0 @ 0x1804CEEB0 (sub_1804CEEB0.c)
 */

__int64 __fastcall sub_1804CDF64(__int64 a1, WPARAM a2)
{
  int v4; // edi
  unsigned __int64 v5; // r8
  LPARAM v6; // rsi
  unsigned __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF

  sub_1800C6098(a1 + 272, (__int64)&v9);
  v8 = 0LL;
  v4 = sub_1804CD5A4(a1, (const WCHAR *)(a2 + 16), &v8);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 248);
    v6 = v8;
    if ( v8 < v5 )
    {
      if ( v8 != v5 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 240) + 8 * v8),
          (const void *)(*(_QWORD *)(a1 + 240) + 8 * v8 + 8),
          8 * (v5 - v8) - 8);
      --*(_QWORD *)(a1 + 248);
      v4 = sub_1804CDE7C(a1, 0x465u, a2, v6);
    }
    else
    {
      v4 = -2147316575;
    }
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1804CEEB0(*((_QWORD *)RequestContext + 12), 23, v5, *(_QWORD *)(a2 + 1056), v6, *(_DWORD *)(a1 + 248), v4);
    }
  }
  if ( !*(_QWORD *)(a1 + 248) )
    v4 = sub_1804CE2E0(a1, 0LL);
  if ( v4 >= 0 )
    v4 = sub_1804CE498(a1);
  sub_18014542C(&v9);
  return (unsigned int)v4;
}
