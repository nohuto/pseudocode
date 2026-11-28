/*
 * XREFs of sub_180452570 @ 0x180452570
 * Callers:
 *     sub_180453BD3 @ 0x180453BD3 (sub_180453BD3.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180452570(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  bool v3; // zf

  *(_QWORD *)a1 = off_18061EB98;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = *(_DWORD *)(a1 + 24) == 2;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v3 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    v2 = *(DirectUI::Element **)(a1 + 8);
    if ( v2 )
    {
      DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, *(_QWORD *)(a1 + 8));
    }
  }
}
