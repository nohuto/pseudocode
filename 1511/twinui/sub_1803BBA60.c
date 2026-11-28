/*
 * XREFs of sub_1803BBA60 @ 0x1803BBA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BB4A0 @ 0x1803BB4A0 (sub_1803BB4A0.c)
 */

void __fastcall sub_1803BBA60(__int64 a1)
{
  void *v2; // rcx

  sub_1803BB4A0(a1 + 8, *(_QWORD *)(a1 + 72));
  v2 = *(void **)(a1 + 80);
  if ( v2 )
    SetEvent(v2);
}
