/*
 * XREFs of sub_1801F51C0 @ 0x1801F51C0
 * Callers:
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1801F4F78 @ 0x1801F4F78 (sub_1801F4F78.c)
 *     sub_18054848C @ 0x18054848C (sub_18054848C.c)
 */

__int64 __fastcall sub_1801F51C0(__int64 a1, DirectUI::Element *a2)
{
  char v4; // al
  __int64 v5; // rcx
  char v6; // bl
  unsigned int v7; // eax
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v9[1] = off_18075D780;
  DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v9, 1, 0);
  v4 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = v4;
  v10 = 0LL;
  v7 = sub_18054848C(v5);
  sub_1801F4F78(&v10, (__int64)a2, *(_QWORD *)(a1 + 24), v7);
  if ( v6 )
    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
  return sub_1801F49F0(&v10);
}
