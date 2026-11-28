/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x1802A7F7C
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A77AC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001C8B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

std::wstring *__fastcall std::to_wstring(std::wstring *result, unsigned int _Val)
{
  int v4; // [rsp+20h] [rbp-A8h]
  wchar_t _Buf[64]; // [rsp+30h] [rbp-98h] BYREF

  v4 = 0;
  swprintf_s(_Buf, 0x40uLL, L"%u", _Val, v4);
  std::wstring::wstring(result, _Buf);
  return result;
}
