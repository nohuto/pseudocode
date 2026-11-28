/*
 * XREFs of sub_180472FB0 @ 0x180472FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057D09C @ 0x18057D09C (sub_18057D09C.c)
 */

void __fastcall sub_180472FB0(__int64 a1, _QWORD *a2)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h]

  if ( *(_BYTE *)(a1 + 456)
    && *((_DWORD *)a2 + 3) <= 1u
    && *((_DWORD *)a2 + 4) == 3
    && *((_DWORD *)a2 + 5) == 1
    && ((unsigned int)sub_18057D09C(*(_QWORD *)(a1 + 432), *a2)
     || (unsigned int)sub_18057D09C(*(_QWORD *)(a1 + 448), *a2)) )
  {
    *((_BYTE *)a2 + 8) = 1;
    v5 = off_18075D950;
    DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v4, 1, 0);
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchHWNDElement::OnInput((DirectUI::TouchHWNDElement *)a1, (struct DirectUI::InputEvent *)a2);
}
