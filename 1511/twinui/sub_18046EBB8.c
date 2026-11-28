/*
 * XREFs of sub_18046EBB8 @ 0x18046EBB8
 * Callers:
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18046F514 @ 0x18046F514 (sub_18046F514.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046EBB8(__int64 a1, __int64 a2)
{
  const unsigned __int16 *ContentString; // rsi
  int v5; // ebx
  struct DirectUI::Value *v7; // [rsp+50h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 252) = 0;
  if ( *(_QWORD *)(a2 + 32) )
  {
    v7 = 0LL;
    ContentString = DirectUI::Element::GetContentString(*(DirectUI::Element **)(a2 + 32), &v7);
    if ( ContentString )
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)(a1 + 232) + 32LL))(
             a1 + 232,
             ContentString);
    else
      v5 = -2147467259;
    sub_18021A9A4(&v7);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 232) + 32LL))(a1 + 232, *(_QWORD *)(a1 + 280));
  }
  if ( v5 >= 0 && *(_BYTE *)(a2 + 40) )
    return (unsigned int)sub_18046F514(a1, 0LL);
  return (unsigned int)v5;
}
