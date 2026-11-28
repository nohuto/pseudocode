/*
 * XREFs of sub_1802D49C8 @ 0x1802D49C8
 * Callers:
 *     sub_1802D43F4 @ 0x1802D43F4 (sub_1802D43F4.c)
 *     sub_1802D4830 @ 0x1802D4830 (sub_1802D4830.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall sub_1802D49C8(__int64 a1)
{
  void *v2; // rcx
  HGLOBAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = GlobalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
