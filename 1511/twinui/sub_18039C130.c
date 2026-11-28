/*
 * XREFs of sub_18039C130 @ 0x18039C130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180399490 @ 0x180399490 (sub_180399490.c)
 *     sub_1803A15C0 @ 0x1803A15C0 (sub_1803A15C0.c)
 *     sub_1803A2AE4 @ 0x1803A2AE4 (sub_1803A2AE4.c)
 */

void __fastcall sub_18039C130(DirectUI::Element *a1, __int64 a2)
{
  bool v4; // al
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx

  if ( *(_DWORD *)(a2 + 16) == 3
    && *(_DWORD *)(a2 + 20) == 4
    && *(_DWORD *)(a2 + 64)
    && *(_BYTE *)(*((_QWORD *)a1 + 81) + 84LL) )
  {
    DirectUI::TouchButton::CancelClick(a1, 3LL);
  }
  v4 = 0;
  if ( *(_DWORD *)(a2 + 16) == 1 )
    v4 = *(_WORD *)(a2 + 32) == 32;
  if ( (*(_BYTE *)(a2 + 24) & 3) != 0 && (*(_BYTE *)(a2 + 24) & 0xC) == 0 && *(_DWORD *)(a2 + 16) <= 1u )
    v4 = 1;
  if ( v4 )
  {
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
  }
  else if ( (unsigned __int8)sub_1803A2AE4(a2, 0LL, a1) )
  {
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    sub_1803A15C0(a1, a2);
    if ( *(_BYTE *)(a2 + 8) )
    {
      v5 = *((_QWORD *)a1 + 83);
      if ( v5 )
        (*(void (__fastcall **)(__int64, DirectUI::Element *, __int64))(*(_QWORD *)(v5 + 16) + 88LL))(v5 + 16, a1, a2);
      v6 = *((_QWORD *)a1 + 84);
      if ( v6 )
        (*(void (__fastcall **)(__int64, DirectUI::Element *, __int64))(*(_QWORD *)(v6 + 8) + 88LL))(v6 + 8, a1, a2);
      v7 = *((_QWORD *)a1 + 81);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, DirectUI::Element *, __int64))(*(_QWORD *)v7 + 88LL))(
          *((_QWORD *)a1 + 81),
          a1,
          a2);
      v8 = *((_QWORD *)a1 + 79);
      if ( v8 )
        sub_180399490(v8, (__int64)a1, a2);
    }
  }
}
