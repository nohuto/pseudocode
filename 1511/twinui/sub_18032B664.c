/*
 * XREFs of sub_18032B664 @ 0x18032B664
 * Callers:
 *     sub_18032953C @ 0x18032953C (sub_18032953C.c)
 *     sub_180329F28 @ 0x180329F28 (sub_180329F28.c)
 *     sub_18032A424 @ 0x18032A424 (sub_18032A424.c)
 *     sub_18032AB30 @ 0x18032AB30 (sub_18032AB30.c)
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_18032B664(DirectUI::Element *a1, char a2)
{
  unsigned int v2; // ebx
  _QWORD *v5; // rax

  v2 = 0;
  *((_BYTE *)a1 + 328) = 0;
  v5 = sub_180056694(0x28uLL);
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[1] = off_18075D680;
    *((_BYTE *)v5 + 32) = a2;
    DirectUI::Element::_PostEvent(a1, (struct DirectUI::Event *)v5, 33784);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
