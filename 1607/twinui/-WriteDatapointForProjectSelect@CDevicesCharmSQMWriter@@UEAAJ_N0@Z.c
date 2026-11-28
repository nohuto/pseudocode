/*
 * XREFs of ?WriteDatapointForProjectSelect@CDevicesCharmSQMWriter@@UEAAJ_N0@Z @ 0x1804E3700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForProjectSelect(
        CDevicesCharmSQMWriter *this,
        char a2,
        char a3)
{
  _DWORD v4[10]; // [rsp+30h] [rbp-28h] BYREF

  v4[0] = 16;
  v4[4] = 16;
  v4[2] = a2 != 0;
  v4[1] = 1;
  v4[5] = 1;
  v4[6] = a3 != 0;
  WinSqmAddToStreamEx(0LL, 12354LL, 2LL, v4, 0);
  return 0LL;
}
