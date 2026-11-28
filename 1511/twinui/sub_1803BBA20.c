/*
 * XREFs of sub_1803BBA20 @ 0x1803BBA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BB2B8 @ 0x1803BB2B8 (sub_1803BB2B8.c)
 */

void __fastcall sub_1803BBA20(__int64 a1)
{
  void *v2; // rcx

  sub_1803BB2B8(a1 + 8, *(_QWORD *)(a1 + 24));
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    SetEvent(v2);
}
