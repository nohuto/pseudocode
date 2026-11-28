/*
 * XREFs of ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x1804F3C34
 * Callers:
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F3A30 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AnimatedTouchButton::_FireClickDone(AnimatedTouchButton *this)
{
  _QWORD v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = this;
  v1[2] = 0LL;
  v1[3] = 0LL;
  v1[1] = &unk_180653B00;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v1, 1, 0);
}
