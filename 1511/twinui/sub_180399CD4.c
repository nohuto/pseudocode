/*
 * XREFs of sub_180399CD4 @ 0x180399CD4
 * Callers:
 *     sub_180399DFC @ 0x180399DFC (sub_180399DFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180399BAC @ 0x180399BAC (sub_180399BAC.c)
 */

__int64 __fastcall sub_180399CD4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  DirectUI::Element *v6; // rbp
  unsigned int v7; // edi
  unsigned int v8; // ebx
  struct HGADGET__ *DisplayNode; // rax
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+54h] [rbp+Ch]
  __int64 v12; // [rsp+58h] [rbp+10h]
  __int64 v13; // [rsp+60h] [rbp+18h]

  v13 = a3;
  v12 = a2;
  v4 = sub_18030A118(*(_QWORD *)(a1 + 40));
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 184LL))(v4);
  v6 = (DirectUI::Element *)result;
  if ( result )
  {
    sub_180399BAC(a1, &v10);
    v7 = HIDWORD(v12) + v11 - HIDWORD(v13);
    v8 = v12 + v10 - v13;
    DisplayNode = DirectUI::Element::GetDisplayNode(v6);
    return SetGadgetRect(DisplayNode, v8, v7, 0LL, 0, 9);
  }
  return result;
}
