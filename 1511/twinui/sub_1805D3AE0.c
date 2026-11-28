/*
 * XREFs of sub_1805D3AE0 @ 0x1805D3AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1805D3AE0(DirectUI::Element *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  if ( *(_DWORD *)(a2 + 16) == 1 && !*(_DWORD *)(a2 + 20) && (unsigned __int16)(*(_WORD *)(a2 + 32) - 35) <= 1u )
  {
    v4 = 1;
    if ( *(_WORD *)(a2 + 32) == 36 )
      v4 = 3;
    v5 = (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 152LL))(
           a1,
           a1,
           v4,
           0LL,
           1);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 168LL))(v5);
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
