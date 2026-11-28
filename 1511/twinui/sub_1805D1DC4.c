/*
 * XREFs of sub_1805D1DC4 @ 0x1805D1DC4
 * Callers:
 *     sub_1805D1150 @ 0x1805D1150 (sub_1805D1150.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1805CFAF0 @ 0x1805CFAF0 (sub_1805CFAF0.c)
 */

__int64 __fastcall sub_1805D1DC4(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r8
  int v4; // eax
  void *v6[3]; // [rsp+30h] [rbp-30h] BYREF
  void *v7[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+80h] [rbp+20h] BYREF
  const WCHAR *v9; // [rsp+88h] [rbp+28h] BYREF

  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 504), -3);
  memset(v7, 0, sizeof(v7));
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x2562u, v2, &v9, &v8)
    && (int)sub_180264E88(v7, (__int64)v9, (unsigned __int16)v8) >= 0 )
  {
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 512), (const unsigned __int16 *)v7[0]);
  }
  memset(v6, 0, sizeof(v6));
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x2596u, v3, &v9, &v8)
    && (int)sub_180264E88(v6, (__int64)v9, (unsigned __int16)v8) >= 0 )
  {
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 520), (const unsigned __int16 *)v6[0]);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 752) + 80LL))(
         *(_QWORD *)(a1 + 752),
         *(_QWORD *)(a1 + 536));
  if ( v4 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 48LL))(*(_QWORD *)(a1 + 752)) )
      sub_1805CFAF0((DirectUI::Element *)a1);
  }
  else if ( RequestContext != &RequestContext
         && (*((_BYTE *)RequestContext + 108) & 2) != 0
         && *((_BYTE *)RequestContext + 105) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&stru_1806DCAB0, v4);
  }
  sub_180049F70((__int64)v6);
  sub_180049F70((__int64)v7);
  return 0LL;
}
