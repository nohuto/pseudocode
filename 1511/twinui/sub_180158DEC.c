/*
 * XREFs of sub_180158DEC @ 0x180158DEC
 * Callers:
 *     sub_18030A834 @ 0x18030A834 (sub_18030A834.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180158DEC(__int64 a1)
{
  __int64 v1; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct ITextHost *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 272LL))(v1) )
  {
    v4 = 0LL;
    sub_180008184((__int64 *)&v4);
    if ( (int)DirectUI::TouchEdit2::GetTextHost(*(DirectUI::TouchEdit2 **)(a1 + 416), &v4) >= 0 )
      (*(void (__fastcall **)(struct ITextHost *, __int64))(*(_QWORD *)v4 + 96LL))(v4, 1LL);
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 416));
    InvalidateGadget(DisplayNode);
    sub_180008184((__int64 *)&v4);
  }
}
