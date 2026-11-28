/*
 * XREFs of ?to_wstring@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1801629AC
 * Callers:
 *     ?take_digit@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HH@Z @ 0x180162898 (-take_digit@UDPMacro@CHX_MTF_DS@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

void **__fastcall CHX_MTF_DS::UDPMacro::to_wstring(void **a1, int a2)
{
  __int64 v3; // rbx
  wchar_t Buffer[72]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = a2;
  memset_0(Buffer, 0, 0x82uLL);
  _i64tow_s(v3, Buffer, 0x41uLL, 10);
  std::wstring::wstring(a1, (void **)Buffer);
  return a1;
}
