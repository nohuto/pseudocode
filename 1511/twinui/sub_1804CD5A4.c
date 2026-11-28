/*
 * XREFs of sub_1804CD5A4 @ 0x1804CD5A4
 * Callers:
 *     sub_1804CAE40 @ 0x1804CAE40 (sub_1804CAE40.c)
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_1804CDA6C @ 0x1804CDA6C (sub_1804CDA6C.c)
 *     sub_1804CDF64 @ 0x1804CDF64 (sub_1804CDF64.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 *     sub_1804CE6E0 @ 0x1804CE6E0 (sub_1804CE6E0.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

__int64 __fastcall sub_1804CD5A4(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // r9
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = -2147023728;
  sub_1800C6098(a1 + 272, (__int64)&v10);
  v7 = 0;
  if ( *(_QWORD *)(a1 + 248) )
  {
    v8 = 0LL;
    while ( sub_18004C4A8(*(const WCHAR ***)(*(_QWORD *)(a1 + 240) + 8 * v8), a2, -1) != 2 )
    {
      v8 = ++v7;
      if ( (unsigned __int64)v7 >= *(_QWORD *)(a1 + 248) )
        goto LABEL_7;
    }
    v6 = 0;
    *a3 = v7;
  }
LABEL_7:
  sub_18014542C(&v10);
  return v6;
}
