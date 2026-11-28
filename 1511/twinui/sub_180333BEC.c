/*
 * XREFs of sub_180333BEC @ 0x180333BEC
 * Callers:
 *     sub_180331C04 @ 0x180331C04 (sub_180331C04.c)
 *     sub_180333A10 @ 0x180333A10 (sub_180333A10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_18032D8F8 @ 0x18032D8F8 (sub_18032D8F8.c)
 */

__int64 __fastcall sub_180333BEC(__int64 *a1, __int64 a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int v5; // ebx
  int ContentAlign; // eax
  struct HGADGET__ *DisplayNode; // rax
  struct IDuiBehavior **v8; // r14
  char *v9; // rax
  __int64 v10; // rsi
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a3, a4);
  if ( v5 >= 0 )
  {
    ContentAlign = DirectUI::Element::GetContentAlign((DirectUI::Element *)a1);
    DirectUI::Element::SetContentAlign((DirectUI::Element *)a1, ContentAlign & 0xFFFFFFDF);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(DisplayNode, 1025LL, 1025LL);
    v8 = (struct IDuiBehavior **)(a1 + 43);
    v9 = (char *)sub_18032D8F8(v12);
    sub_1802FB70C(a1 + 43, v9);
    v10 = v12[0];
    if ( v12[0] )
    {
      v12[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( *v8 )
    {
      v5 = 0;
      DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
