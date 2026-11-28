/*
 * XREFs of ?WriteDatapointForPrint@CDevicesCharmSQMWriter@@UEAAJ_NI0@Z @ 0x1804E3630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForPrint(
        CDevicesCharmSQMWriter *this,
        char a2,
        int a3,
        char a4)
{
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = a3;
  *((_BYTE *)this + 16) = a2;
  *((_DWORD *)this + 25) = 1;
  *((_BYTE *)this + 97) = a4;
  return CDevicesCharmSQMWriter::_WriteDataPoint(this);
}
