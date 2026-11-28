/*
 * XREFs of sub_180322AA0 @ 0x180322AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803055E0 @ 0x1803055E0 (sub_1803055E0.c)
 *     sub_180322E90 @ 0x180322E90 (sub_180322E90.c)
 */

__int64 __fastcall sub_180322AA0(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_1803055E0();
  v8 = v7;
  if ( v7 )
  {
    v9 = sub_180322E90(v7, 11LL, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
