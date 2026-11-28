/*
 * XREFs of ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x18040AA2C
 * Callers:
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040A840 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AnimatedTouchButton::_FireClickDone(AnimatedTouchButton *this)
{
  DirectUI::Event evt; // [rsp+20h] [rbp-28h] BYREF

  evt.peTarget = this;
  *(_QWORD *)&evt.fHandled = 0LL;
  *(_QWORD *)&evt.fUIAHandled = 0LL;
  evt.uidType._address = &uidAnimatedTouchButtonClickDone;
  DirectUI::Element::FireEvent(this, &evt, 1, 0);
}
