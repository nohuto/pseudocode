/*
 * XREFs of WPP_SF_Dd @ 0x1801048BC
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180010538 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180107AD0 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
