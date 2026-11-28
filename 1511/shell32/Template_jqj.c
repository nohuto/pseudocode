/*
 * XREFs of Template_jqj @ 0x1803EF138
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1803ECEF0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jqj(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _QWORD v6[6]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+88h] [rbp+28h] BYREF

  v7 = a4;
  v6[2] = &v7;
  v6[0] = a3;
  v6[4] = a5;
  v6[1] = 16LL;
  v6[3] = 4LL;
  v6[5] = 16LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &SearchBox_LinguisticAlternativeGenerator_GenerateAlternatives_Start,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
