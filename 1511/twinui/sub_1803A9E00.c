/*
 * XREFs of sub_1803A9E00 @ 0x1803A9E00
 * Callers:
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 *     sub_1803AA468 @ 0x1803AA468 (sub_1803AA468.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_1803A9E00(_QWORD *a1, DirectUI::Element *a2, int a3)
{
  unsigned __int32 v3; // ebx
  __int64 (__fastcall ***v6)(_QWORD); // rdi
  DirectUI::Element *v7; // rax
  const struct tagRECT *Padding; // rax
  LONG top; // ebp
  LONG bottom; // esi
  DirectUI::Element *v11; // rax
  LONG v12; // ebx
  struct DirectUI::Value *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( a3 == 2 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD))*a1;
    v14 = 0LL;
    v7 = (DirectUI::Element *)(**v6)(v6);
    Padding = DirectUI::Element::GetPadding(v7, &v14);
    top = Padding->top;
    bottom = Padding->bottom;
    v11 = (DirectUI::Element *)(**(__int64 (__fastcall ***)(_QWORD))*a1)(*a1);
    v12 = DirectUI::Element::GetHeight(v11) - bottom - top;
    v3 = v12 - DirectUI::Element::GetHeight(a2);
    sub_18021A9A4(&v14);
  }
  return v3;
}
