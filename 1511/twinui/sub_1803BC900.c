/*
 * XREFs of sub_1803BC900 @ 0x1803BC900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180399FE0 @ 0x180399FE0 (sub_180399FE0.c)
 */

__int64 __fastcall sub_1803BC900(__int64 a1, int a2)
{
  struct DirectUI::Event *v3; // rax

  if ( a2 >= 0 && (*(_BYTE *)(a1 + 436) & 8) != 0 )
  {
    *(_DWORD *)(a1 + 436) &= ~8u;
    v3 = (struct DirectUI::Event *)sub_180399FE0();
    if ( v3 )
    {
      *((_QWORD *)v3 + 1) = off_18075D860;
      DirectUI::Element::_PostEvent((DirectUI::Element *)(a1 - 400), v3, 33784);
    }
  }
  return 0LL;
}
