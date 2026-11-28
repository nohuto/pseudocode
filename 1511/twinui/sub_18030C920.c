/*
 * XREFs of sub_18030C920 @ 0x18030C920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309C40 @ 0x180309C40 (sub_180309C40.c)
 *     sub_180317AD0 @ 0x180317AD0 (sub_180317AD0.c)
 */

__int64 __fastcall sub_18030C920(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rdi

  v1 = sub_180317AD0(a1 - 8);
  v3 = 0LL;
  v4 = v1;
  if ( v1 && (unsigned int)sub_180309C40(v1) )
    v3 = v4;
  LOBYTE(v2) = 1;
  return DirectUI::TouchScrollBar::SetActiveState(v3, 1LL, v2);
}
