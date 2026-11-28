/*
 * XREFs of sub_1805D1F4C @ 0x1805D1F4C
 * Callers:
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804D7930 @ 0x1804D7930 (sub_1804D7930.c)
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 */

int __fastcall sub_1805D1F4C(__int64 a1, unsigned __int8 a2, char a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL) && !*(_BYTE *)(a1 + 465) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x15u, (__int64)&stru_1806DCAB0, a2);
    }
    v6 = StrToID(L"eProgressArea");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
    if ( !a2 || a3 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
    else
    {
      v9 = 0LL;
      sub_1804D7930(&v9, (__int64)Descendent, (__int64)Descendent, 0LL);
      sub_1801F49F0(&v9);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 48LL))(*(_QWORD *)(a1 + 752)) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x16u, (__int64)&stru_1806DCAB0, a2);
    }
    sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eSecondScreenArea", 1, a2);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x17u, (__int64)&stru_1806DCAB0, a2);
  }
  return sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eAddDevicePad", 1, a2);
}
