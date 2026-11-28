/*
 * XREFs of sub_18046DCEC @ 0x18046DCEC
 * Callers:
 *     sub_18046DEA4 @ 0x18046DEA4 (sub_18046DEA4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C912C @ 0x1802C912C (sub_1802C912C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046DCEC(__int64 a1, int a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  unsigned __int8 v10; // r10d^2
  unsigned __int8 v11; // r10^1
  unsigned __int8 v12; // r10
  __int64 v14; // [rsp+20h] [rbp-50h]
  __int64 v15; // [rsp+28h] [rbp-48h]
  DirectUI::Element *v16[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17[4]; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+38h] BYREF

  v16[1] = (DirectUI::Element *)-2LL;
  *a4 = 0LL;
  v7 = 0LL;
  pv = 0LL;
  v8 = sub_180548304((unsigned int)&stru_18075D910, (unsigned int)L"autocomplete.suggestion", 0, a2, 0LL, (__int64)v16);
  if ( v8 >= 0 )
  {
    v8 = sub_1802C912C((__int64)v16[0], (__int64 *)&pv);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v16[0], 1);
    v7 = (DirectUI::Element *)pv;
  }
  if ( v8 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a3 + 40LL))(a3, 2147794944LL, &pv);
    if ( v8 < 0 )
      goto LABEL_12;
    v8 = DirectUI::Element::SetContentString(v7, (const unsigned __int16 *)pv);
    if ( v8 < 0 )
      goto LABEL_12;
    ColorFromEnumI(20155LL);
    memset(v17, 0, 24);
    sub_1800C5BEC((_QWORD *)(a1 + 280));
    LODWORD(v15) = v11;
    LODWORD(v14) = v12;
    v8 = sub_1800C5B48(v17, L"%d,%d,rgb(%u,%u,%u);", 0LL, *(_QWORD *)(v9 + 8), v14, v15, v10);
    if ( v8 >= 0 )
    {
      v8 = DirectUI::RichText::SetFontColorRuns(v7, (const unsigned __int16 *)v17[0]);
      if ( v8 >= 0 )
        *a4 = v7;
    }
    sub_1800C57DC((__int64)v17);
    if ( v8 < 0 )
LABEL_12:
      DirectUI::Element::Destroy(v7, 0);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
