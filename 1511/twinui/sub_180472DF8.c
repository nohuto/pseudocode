/*
 * XREFs of sub_180472DF8 @ 0x180472DF8
 * Callers:
 *     sub_180450FE8 @ 0x180450FE8 (sub_180450FE8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E54B0 @ 0x1801E54B0 (sub_1801E54B0.c)
 */

__int64 __fastcall sub_180472DF8(
        DirectUI::TouchHWNDElement *a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6)
{
  signed int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r8
  struct HGADGET__ *DisplayNode; // rax

  v8 = DirectUI::TouchHWNDElement::Initialize(a1, a2, 1, 0x18u, 0LL, a6);
  if ( v8 >= 0 )
  {
    *((_QWORD *)a1 + 58) = a2;
    dword_18075D5D4 = 0;
    byte_18075D5CA = 1;
    qword_18075D5E0 = (__int64)a2;
    v9 = (*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *))(*(_QWORD *)a1 + 360LL))(a1);
    v8 = (unsigned int)sub_1801E54B0(v9, (__int64)sub_180473410, v10, (__int64)a1) == 0 ? 0x80004005 : 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    SetGadgetFlags(DisplayNode, 0x2000LL, 0x2000LL);
  }
  return (unsigned int)v8;
}
