/*
 * XREFs of sub_1802341B8 @ 0x1802341B8
 * Callers:
 *     sub_18017364E @ 0x18017364E (sub_18017364E.c)
 *     sub_18017365A @ 0x18017365A (sub_18017365A.c)
 * Callees:
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 */

void __fastcall sub_1802341B8(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  sub_1803DE38C(a1);
  operator delete(*(void **)a1);
}
