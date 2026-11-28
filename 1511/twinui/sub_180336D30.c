/*
 * XREFs of sub_180336D30 @ 0x180336D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803257AC @ 0x1803257AC (sub_1803257AC.c)
 *     sub_180337448 @ 0x180337448 (sub_180337448.c)
 */

__int64 __fastcall sub_180336D30(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_1803257AC();
  v8 = v7;
  if ( v7 )
  {
    v9 = sub_180337448(v7, 3LL, a2, a3);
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
