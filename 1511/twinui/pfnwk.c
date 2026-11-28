/*
 * XREFs of pfnwk @ 0x180146770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145020 @ 0x180145020 (sub_180145020.c)
 *     sub_1801450A8 @ 0x1801450A8 (sub_1801450A8.c)
 *     sub_1801471C8 @ 0x1801471C8 (sub_1801471C8.c)
 */

void __fastcall pfnwk(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_WORK a3)
{
  __int64 v4; // [rsp+48h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    v4 = 0LL;
    sub_1801450A8(&v4, a2);
    sub_1801471C8(v4);
    sub_180145020(&v4);
    CoUninitialize();
    sub_180145020(&v4);
  }
}
