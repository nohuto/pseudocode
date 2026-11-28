/*
 * XREFs of sub_1801213C8 @ 0x1801213C8
 * Callers:
 *     sub_18008BE40 @ 0x18008BE40 (sub_18008BE40.c)
 *     sub_1801E2980 @ 0x1801E2980 (sub_1801E2980.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801213C8(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
