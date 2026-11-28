/*
 * XREFs of sub_1802AE650 @ 0x1802AE650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1802AE650(DirectUI::TouchHWNDElement *a1, __int64 a2)
{
  __int64 v2; // r14

  v2 = *((_QWORD *)a1 + 52);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 48LL))(*((_QWORD *)a1 + 52), a2);
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchHWNDElement::OnEvent(a1, (struct DirectUI::Event *)a2);
}
