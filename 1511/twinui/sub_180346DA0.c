/*
 * XREFs of sub_180346DA0 @ 0x180346DA0
 * Callers:
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180346DA0(__int64 a1, DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  char v5; // bp
  struct HGADGET__ *v6; // rax
  __int64 result; // rax
  struct HGADGET__ *v8; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  if ( (GetGadgetFlags(DisplayNode) & 0x20) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    v6 = DirectUI::Element::GetDisplayNode(a2);
    SetGadgetFlags(v6, 32LL, 32LL);
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 200LL))(*(_QWORD *)(a1 + 24));
  if ( !v5 )
  {
    v8 = DirectUI::Element::GetDisplayNode(a2);
    return SetGadgetFlags(v8, 0LL, 32LL);
  }
  return result;
}
