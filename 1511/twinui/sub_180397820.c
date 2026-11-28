/*
 * XREFs of sub_180397820 @ 0x180397820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A2AE4 @ 0x1803A2AE4 (sub_1803A2AE4.c)
 *     sub_1803A2F00 @ 0x1803A2F00 (sub_1803A2F00.c)
 *     sub_1805A6A10 @ 0x1805A6A10 (sub_1805A6A10.c)
 */

void __fastcall sub_180397820(DirectUI::TouchButton *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rcx

  if ( (unsigned __int8)sub_1803A2AE4(a2, *((_QWORD *)a1 + 49), 0LL) )
  {
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    v4 = *((_QWORD *)a1 + 49);
    if ( v4 )
      sub_1805A6A10(v4, a1, a2);
    if ( !*(_BYTE *)(a2 + 8) )
    {
      v5 = *((_QWORD *)a1 + 50);
      if ( v5 )
        (*(void (__fastcall **)(__int64, DirectUI::TouchButton *, __int64))(*(_QWORD *)(v5 + 8) + 88LL))(v5 + 8, a1, a2);
      if ( !*(_BYTE *)(a2 + 8) )
      {
        v6 = *((_QWORD *)a1 + 51);
        if ( v6 )
          sub_1803A2F00(v6, a1, a2);
        if ( !*(_BYTE *)(a2 + 8) )
          DirectUI::TouchButton::OnInput(a1, (struct DirectUI::InputEvent *)a2);
      }
    }
  }
}
