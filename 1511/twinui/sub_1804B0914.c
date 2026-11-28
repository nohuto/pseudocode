/*
 * XREFs of sub_1804B0914 @ 0x1804B0914
 * Callers:
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 *     sub_1804ADF40 @ 0x1804ADF40 (sub_1804ADF40.c)
 *     sub_1804B1530 @ 0x1804B1530 (sub_1804B1530.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803027C0 @ 0x1803027C0 (sub_1803027C0.c)
 *     sub_1804B0758 @ 0x1804B0758 (sub_1804B0758.c)
 *     sub_1804B08D4 @ 0x1804B08D4 (sub_1804B08D4.c)
 */

__int64 __fastcall sub_1804B0914(__int64 a1, __int64 a2)
{
  char v3; // bl
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v6; // rax
  bool v7; // zf
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
  v6 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
  if ( !v6 || !DirectUI::HWNDElement::ShowFocus(v6) )
    v3 = 0;
  v7 = *(_BYTE *)(a1 + 232) == 0;
  *(_BYTE *)(a1 + 233) = v3;
  if ( v7 && v3 )
    sub_1804B0758(a1);
  if ( a2 )
  {
    v10 = 0LL;
    if ( (int)sub_1803027C0((_QWORD *)(a1 + 216), &v10) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2);
    sub_180008184(&v10);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 272LL))(*(_QWORD *)(a1 + 216));
  if ( v8 >= 0 )
    sub_1804B08D4(a1);
  return (unsigned int)v8;
}
