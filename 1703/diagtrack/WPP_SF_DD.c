/*
 * XREFs of WPP_SF_DD @ 0x1801646AC
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18001CB14 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180166C90 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_DD(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  __int64 v5; // [rsp+48h] [rbp-10h]
  __int64 v6; // [rsp+50h] [rbp-8h]
  int v7; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v7, 4LL, (__int64 *)va, 4LL, 0LL, v5, v6);
}
