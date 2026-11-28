/*
 * XREFs of sub_1805CFB74 @ 0x1805CFB74
 * Callers:
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1805CF380 @ 0x1805CF380 (sub_1805CF380.c)
 *     sub_1805CFC6C @ 0x1805CFC6C (sub_1805CFC6C.c)
 */

__int64 __fastcall sub_1805CFB74(__int64 a1, const wchar_t *a2)
{
  int v4; // eax
  __int64 v5; // r8

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x1Cu, (__int64)&stru_1806DCAB0, a2);
  }
  v4 = sub_180264E88((void **)(a1 + 768), (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
    return sub_1805CFC6C(a1, (unsigned int)v4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)(a1 + 752) + 120LL))(*(_QWORD *)(a1 + 752), a2);
  if ( v4 < 0 )
    return sub_1805CFC6C(a1, (unsigned int)v4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 104LL))(*(_QWORD *)(a1 + 752));
  LOBYTE(v5) = 1;
  return sub_1805CF380(a1, *(_QWORD *)(a1 + 768), v5, 1, 0x2557u);
}
