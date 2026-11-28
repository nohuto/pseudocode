/*
 * XREFs of sub_1801F538C @ 0x1801F538C
 * Callers:
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801F538C(__int64 a1, DirectUI::Element *a2)
{
  char v4; // bl
  unsigned __int16 ID; // ax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // di
  struct DirectUI::Element *Descendent; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h]

  v4 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
  ID = DirectUI::Element::GetID(a2);
  v6 = *(DirectUI::Element **)(a1 + 16);
  v10 = off_18075D4D8;
  v7 = ID;
  DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v9, 1, 0);
  if ( v4 )
  {
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 16), v7);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
  }
}
