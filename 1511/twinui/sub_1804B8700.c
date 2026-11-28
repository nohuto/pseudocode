/*
 * XREFs of sub_1804B8700 @ 0x1804B8700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B8AB8 @ 0x1804B8AB8 (sub_1804B8AB8.c)
 */

void __fastcall sub_1804B8700(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_TIMER a3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    sub_1804B8AB8(*(_QWORD *)a2, a2[2]);
    CoUninitialize();
  }
}
