/*
 * XREFs of sub_1801F511C @ 0x1801F511C
 * Callers:
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 *     sub_18057C834 @ 0x18057C834 (sub_18057C834.c)
 */

__int64 __fastcall sub_1801F511C(__int64 a1, DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  Root = DirectUI::Element::GetRoot(a2);
  v4 = sub_18057C834(a2, Root);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
  v7 = 0LL;
  if ( (int)sub_1801F4C44(&v7) >= 0 )
  {
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(__int64, DirectUI::Element *, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2, v5, 0LL);
  }
  return sub_1801F49F0(&v7);
}
