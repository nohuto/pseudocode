/*
 * XREFs of sub_18053E644 @ 0x18053E644
 * Callers:
 *     sub_18053E1D4 @ 0x18053E1D4 (sub_18053E1D4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18053E644(HBITMAP a1, DirectUI::Element *a2, __int64 a3)
{
  __int64 v5; // r8
  int v6; // eax
  HBITMAP v7; // rcx
  unsigned int v8; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v10; // rdi
  HBITMAP v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  unknown_libname_1(&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v5 + 56LL))(a3, &v12);
  v7 = v12;
  v8 = v6;
  if ( v6 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(v12, 2u, 0xFFFFFFFF, 0, 0, 0);
    v10 = Graphic;
    if ( Graphic )
    {
      v8 = DirectUI::Element::SetValue(
             a2,
             (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
             1,
             Graphic);
      DirectUI::Value::Release(v10);
      v7 = 0LL;
    }
    else
    {
      v7 = v12;
      v8 = -2147024882;
    }
  }
  v12 = 0LL;
  if ( v7 )
    DeleteObject(v7);
  return v8;
}
