/*
 * XREFs of sub_180319AA8 @ 0x180319AA8
 * Callers:
 *     sub_18030DAF0 @ 0x18030DAF0 (sub_18030DAF0.c)
 *     sub_180318804 @ 0x180318804 (sub_180318804.c)
 *     sub_18031C06C @ 0x18031C06C (sub_18031C06C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

__int64 __fastcall sub_180319AA8(__int64 a1, unsigned int a2)
{
  DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rcx
  int Width; // eax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = (DirectUI::Element *)sub_180317AF0(a1);
  if ( DirectUI::Element::IsRTL(v4) )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 + 8) + 112LL))(a1 + 8, &v8);
    if ( *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) != -344LL
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8)
      && (v5 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL)) != 0LL )
    {
      Width = DirectUI::Element::GetWidth(v5);
    }
    else
    {
      Width = *(_DWORD *)(a1 + 376);
    }
    return Width - v8 - a2;
  }
  return a2;
}
