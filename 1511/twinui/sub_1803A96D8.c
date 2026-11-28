/*
 * XREFs of sub_1803A96D8 @ 0x1803A96D8
 * Callers:
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803A9568 @ 0x1803A9568 (sub_1803A9568.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057C8F4 @ 0x18057C8F4 (sub_18057C8F4.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_1803A96D8(__int64 **a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rax
  DirectUI::Element *v5; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v10; // rax
  DirectUI::Element *v11; // rax
  struct HGADGET__ *v12; // rax

  v2 = *a1;
  v4 = **a1;
  if ( a2 )
  {
    v5 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64 *))(v4 + 8))(v2);
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    AddLayeredRef(DisplayNode);
    v7 = (*(__int64 (__fastcall **)(__int64 *))(**a1 + 40))(*a1);
    sub_18057C8F4(v7, 0LL, 0LL);
    v8 = (*(__int64 (__fastcall **)(__int64 *))(**a1 + 40))(*a1);
    return sub_18057D4CC(v8, 5LL);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64 *))(v4 + 40))(v2);
    sub_18057C8F4(v10, 1LL, 1LL);
    v11 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64 *))(**a1 + 8))(*a1);
    v12 = DirectUI::Element::GetDisplayNode(v11);
    return ReleaseLayeredRef(v12);
  }
}
