/*
 * XREFs of sub_1803A15C0 @ 0x1803A15C0
 * Callers:
 *     sub_18039C130 @ 0x18039C130 (sub_18039C130.c)
 * Callees:
 *     sub_1803A2A5C @ 0x1803A2A5C (sub_1803A2A5C.c)
 *     sub_1805A41C0 @ 0x1805A41C0 (sub_1805A41C0.c)
 */

void __fastcall sub_1803A15C0(DirectUI::TouchButton *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)a1 + 59);
  if ( v4 )
    sub_1805A41C0(v4, a1, a2);
  if ( *(_DWORD *)(a2 + 16) == 3 || !*(_DWORD *)(a2 + 16) )
    sub_1803A2A5C(a1);
  DirectUI::TouchButton::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
