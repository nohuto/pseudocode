/*
 * XREFs of sub_180593E78 @ 0x180593E78
 * Callers:
 *     sub_1805934CC @ 0x1805934CC (sub_1805934CC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180593E78(void **a1, void *a2)
{
  void *v4; // rcx

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      operator delete(v4);
    *a1 = a2;
  }
}
