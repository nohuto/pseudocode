/*
 * XREFs of sub_180324220 @ 0x180324220
 * Callers:
 *     sub_1803237A0 @ 0x1803237A0 (sub_1803237A0.c)
 *     sub_180323E18 @ 0x180323E18 (sub_180323E18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_180323930 @ 0x180323930 (sub_180323930.c)
 */

__int64 __fastcall sub_180324220(__int64 *a1, __int64 a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax
  struct IDuiBehavior **v7; // r14
  char *v8; // rax
  __int64 v9; // rsi
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a3, a4);
  if ( v5 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(DisplayNode, 1025LL, 1025LL);
    v7 = (struct IDuiBehavior **)(a1 + 31);
    v8 = (char *)sub_180323930(v11);
    sub_1802FB70C(a1 + 31, v8);
    v9 = v11[0];
    if ( v11[0] )
    {
      v11[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( *v7 )
    {
      v5 = 0;
      DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
