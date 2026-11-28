/*
 * XREFs of sub_1803230D0 @ 0x1803230D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180323634 @ 0x180323634 (sub_180323634.c)
 *     sub_1805A41C0 @ 0x1805A41C0 (sub_1805A41C0.c)
 */

void __fastcall sub_1803230D0(DirectUI::TouchButton *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx

  v2 = a2;
  if ( *(_DWORD *)(a2 + 12) <= 1u
    && !*(_BYTE *)(a2 + 8)
    && *(_DWORD *)(a2 + 16) == 1
    && !*(_DWORD *)(a2 + 20)
    && (*(_WORD *)(a2 + 32) == 32 || DirectUI::TouchButton::GetHandleEnter(a1) && *(_WORD *)(v2 + 32) == 13) )
  {
    LOBYTE(a2) = 1;
    sub_180323634(a1, a2);
    *(_BYTE *)(v2 + 8) = 1;
  }
  v4 = *((_QWORD *)a1 + 54);
  if ( v4 )
    sub_1805A41C0(v4, a1, v2);
  if ( !*(_BYTE *)(v2 + 8) )
    DirectUI::TouchButton::OnInput(a1, (struct DirectUI::InputEvent *)v2);
}
