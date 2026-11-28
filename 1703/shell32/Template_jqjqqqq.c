/*
 * XREFs of Template_jqjqqqq @ 0x180381BE0
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x18037FAB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jqjqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _QWORD v10[16]; // [rsp+20h] [rbp-61h] BYREF
  int v11; // [rsp+D8h] [rbp+57h] BYREF

  v11 = a4;
  v10[2] = &v11;
  v10[4] = a5;
  v10[6] = &a6;
  v10[8] = &a7;
  v10[10] = &a8;
  v10[0] = a3;
  v10[12] = &a9;
  v10[1] = 16LL;
  v10[3] = 4LL;
  v10[5] = 16LL;
  v10[7] = 4LL;
  v10[9] = 4LL;
  v10[11] = 4LL;
  v10[13] = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &SearchBox_LinguisticAlternativeGenerator_GenerateAlternatives_Stop,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
