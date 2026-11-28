/*
 * XREFs of ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180069E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800693F4 (-_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180069614 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x180069E38 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 */

__int64 __fastcall CDUISizerElement::OnNavigateAway(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rsi
  int v3; // edi

  *((_DWORD *)this + 18) = 0;
  v1 = (CDUISizerElement *)((char *)this - 216);
  CDUISizerElement::_StopListening((DirectUI::Element **)this - 27);
  v3 = 0;
  if ( *((_QWORD *)this + 10) )
  {
    v3 = CDUISizerElement::SaveToStream(v1);
    if ( v3 >= 0 )
      CDUISizerElement::_WriteLoadedToPropBag(v1, 0);
  }
  return (unsigned int)v3;
}
