/*
 * XREFs of sub_1803293D0 @ 0x1803293D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180328E88 @ 0x180328E88 (sub_180328E88.c)
 *     sub_1803295CC @ 0x1803295CC (sub_1803295CC.c)
 */

__int64 __fastcall sub_1803293D0(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  __int64 v8; // rdx
  DirectUI::Element *v9; // rdi
  int v10; // ebx

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180328E88();
  v9 = v7;
  if ( v7 )
  {
    v10 = sub_1803295CC(v7, v8, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a4 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
