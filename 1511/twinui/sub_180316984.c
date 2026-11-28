/*
 * XREFs of sub_180316984 @ 0x180316984
 * Callers:
 *     sub_180319F24 @ 0x180319F24 (sub_180319F24.c)
 *     sub_18031CFC4 @ 0x18031CFC4 (sub_18031CFC4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B2144 @ 0x1802B2144 (sub_1802B2144.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803097F8 @ 0x1803097F8 (sub_1803097F8.c)
 *     sub_180319B80 @ 0x180319B80 (sub_180319B80.c)
 */

void __fastcall sub_180316984(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int64 i; // r14
  __int64 v4; // rdi
  DirectUI::Element *v5; // r15
  __int64 v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]
  LPVOID *p_pv; // [rsp+68h] [rbp+28h] BYREF

  if ( sub_18030546C(a1) )
  {
    pv = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    p_pv = &pv;
    v2 = sub_18030546C(a1);
    sub_1803097F8(v2 + 192, (__int64)&p_pv);
    for ( i = 0LL; i < v8; ++i )
    {
      v4 = *(_QWORD *)(a1 + 192);
      v5 = (DirectUI::Element *)*((_QWORD *)pv + i);
      if ( v4
        && v5 == (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 32LL))(*(_QWORD *)(a1 + 192)) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 24LL))(*(_QWORD *)(a1 + 192), 0LL);
      }
      sub_180319B80(a1, v5);
      DirectUI::Element::Destroy(v5, 1);
      p_pv = (LPVOID *)*((_QWORD *)v5 + 30);
      v6 = sub_18030546C(a1);
      sub_1802B2144(v6 + 192, (__int64)&p_pv);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
}
