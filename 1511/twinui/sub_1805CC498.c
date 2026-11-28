/*
 * XREFs of sub_1805CC498 @ 0x1805CC498
 * Callers:
 *     sub_1804AE0A0 @ 0x1804AE0A0 (sub_1804AE0A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B2890 @ 0x1804B2890 (sub_1804B2890.c)
 *     sub_1805CBCB8 @ 0x1805CBCB8 (sub_1805CBCB8.c)
 *     sub_1805CC60C @ 0x1805CC60C (sub_1805CC60C.c)
 */

__int64 __fastcall sub_1805CC498(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v7; // edi
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rsi
  __int64 v10; // rbx
  __int64 v11[2]; // [rsp+20h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A6B0);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v11[0] = 0LL;
  sub_180008184(v11);
  v7 = sub_1804B2890((__int64)Buffer, a2, v11);
  if ( v7 >= 0 )
  {
    v8 = (DirectUI::Element *)sub_180056694(0xE0uLL);
    v9 = v8;
    if ( v8 )
    {
      sub_1805CBCB8((__int64)v8);
      v10 = v11[0];
      v7 = sub_1805CC60C(v9, a1, v11[0]);
      if ( v7 >= 0
        && (v7 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v10 + 344LL))(v10, v9), v7 >= 0) )
      {
        *a3 = v9;
      }
      else
      {
        DirectUI::Element::Destroy(v9, 0);
      }
    }
    else
    {
      v7 = -2147024882;
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BA20);
  sub_180008184(v11);
  return (unsigned int)v7;
}
