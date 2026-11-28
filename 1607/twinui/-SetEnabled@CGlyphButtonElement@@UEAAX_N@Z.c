/*
 * XREFs of ?SetEnabled@CGlyphButtonElement@@UEAAX_N@Z @ 0x180014500
 * Callers:
 *     ?SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z @ 0x180014420 (-SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlyphButtonElement::SetEnabled(CGlyphButtonElement *this, char a2)
{
  __int64 v2; // rax
  void (*v3)(void); // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 196) = a2;
  v3 = *(void (**)(void))(v2 + 24);
  if ( (char *)v3 == (char *)CGlyphButtonElement::Repaint )
    CGlyphButtonElement::Repaint(this);
  else
    v3();
}
