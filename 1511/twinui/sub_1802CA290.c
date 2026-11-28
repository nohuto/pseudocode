/*
 * XREFs of sub_1802CA290 @ 0x1802CA290
 * Callers:
 *     sub_1803A31DC @ 0x1803A31DC (sub_1803A31DC.c)
 * Callees:
 *     sub_1802C949C @ 0x1802C949C (sub_1802C949C.c)
 */

void __fastcall sub_1802CA290(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax

  v4 = sub_1802C949C();
  if ( v4 )
  {
    v4[1] = off_18075D5A0;
    *((_OWORD *)v4 + 2) = *(_OWORD *)a2;
    *((_OWORD *)v4 + 3) = *(_OWORD *)(a2 + 16);
    *((_OWORD *)v4 + 4) = *(_OWORD *)(a2 + 32);
    *((_OWORD *)v4 + 5) = *(_OWORD *)(a2 + 48);
    v4[12] = *(_QWORD *)(a2 + 64);
    DirectUI::Element::_PostEvent(*(DirectUI::Element **)(a1 + 40), (struct DirectUI::Event *)v4, 33784);
  }
}
