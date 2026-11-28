/*
 * XREFs of sub_1803AF0C0 @ 0x1803AF0C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A2AE4 @ 0x1803A2AE4 (sub_1803A2AE4.c)
 *     sub_1803B0B88 @ 0x1803B0B88 (sub_1803B0B88.c)
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 *     sub_1805A41C0 @ 0x1805A41C0 (sub_1805A41C0.c)
 */

void __fastcall sub_1803AF0C0(__int64 a1, __int64 a2)
{
  bool v4; // al
  bool v5; // bl
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx

  if ( (*(_DWORD *)(a2 + 16) == 3 || !*(_DWORD *)(a2 + 16)) && !*(_BYTE *)(a1 + 755) )
  {
    *(_BYTE *)(a1 + 755) = 1;
    sub_1803B0F08();
  }
  if ( *(_DWORD *)(a2 + 16) == 3
    && *(_DWORD *)(a2 + 20) == 4
    && *(_DWORD *)(a2 + 64)
    && *(_BYTE *)(*(_QWORD *)(a1 + 464) + 84LL) )
  {
    DirectUI::TouchButton::CancelClick(a1, 3LL);
  }
  if ( !*(_DWORD *)(a2 + 16)
    && !*(_DWORD *)(a2 + 20)
    && !*(_BYTE *)(a1 + 754)
    && DirectUI::Element::GetMouseWithin((DirectUI::Element *)a1) != *(_BYTE *)(a1 + 754) )
  {
    *(_BYTE *)(a1 + 754) = 1;
    sub_1803B0B88(a1);
  }
  v4 = 0;
  if ( *(_DWORD *)(a2 + 16) == 1 )
    v4 = *(_WORD *)(a2 + 32) == 32;
  if ( (*(_BYTE *)(a2 + 24) & 3) != 0 && (*(_BYTE *)(a2 + 24) & 0xC) == 0 && *(_DWORD *)(a2 + 16) <= 1u )
    v4 = 1;
  if ( v4 )
  {
    DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
  }
  else
  {
    v5 = sub_1803A2AE4((_DWORD *)a2, 0LL, (DirectUI::TouchButton *)a1);
    if ( v5 )
      *(_BYTE *)(a2 + 8) = 1;
    else
      DirectUI::TouchButton::OnInput((DirectUI::TouchButton *)a1, (struct DirectUI::InputEvent *)a2);
    if ( *(_BYTE *)(a2 + 8) && !v5 )
    {
      v6 = *(_QWORD *)(a1 + 456);
      if ( v6 )
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v6 + 16) + 88LL))(v6 + 16, a1, a2);
      v7 = *(_QWORD *)(a1 + 464);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v7 + 88LL))(*(_QWORD *)(a1 + 464), a1, a2);
      v8 = *(_QWORD *)(a1 + 480);
      if ( v8 )
        sub_1805A41C0(v8, a1, a2);
    }
  }
}
