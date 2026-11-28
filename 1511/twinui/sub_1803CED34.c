/*
 * XREFs of sub_1803CED34 @ 0x1803CED34
 * Callers:
 *     sub_1803CE6E0 @ 0x1803CE6E0 (sub_1803CE6E0.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 *     sub_1803CF430 @ 0x1803CF430 (sub_1803CF430.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

bool sub_1803CED34()
{
  NTSTATUS v0; // eax
  char v1; // cl
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  memset(OutputBuffer, 0, 0x4CuLL);
  v0 = NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
  v1 = 0;
  if ( !v0 )
    return OutputBuffer[20] != 0;
  return v1;
}
