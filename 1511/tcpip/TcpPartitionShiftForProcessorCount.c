/*
 * XREFs of TcpPartitionShiftForProcessorCount @ 0x1C0094CA8
 * Callers:
 *     TcpStartPartitionModule @ 0x1C0094580 (TcpStartPartitionModule.c)
 *     TcpPartitionShift @ 0x1C0094C8C (TcpPartitionShift.c)
 *     TcpStopPartitionModule @ 0x1C0122770 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TcpPartitionShiftForProcessorCount(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // bl
  unsigned int v3; // edi
  unsigned __int8 v4; // dl
  unsigned __int8 v5; // cl

  v2 = 0;
  v3 = a1;
  if ( !TcpipPowerSource || !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
  {
    if ( v3 < 2 )
    {
      v4 = 0;
    }
    else if ( v3 < 4 )
    {
      v4 = 2;
    }
    else
    {
      v4 = 6 - (v3 < 0x20);
    }
    if ( v3 >= 2 )
    {
      if ( v3 < 4 )
      {
        v2 = 2;
      }
      else if ( v3 >= 0x10 )
      {
        v2 = 6 - (v3 < 0x20);
      }
      else
      {
        v2 = 4;
      }
    }
    v5 = v2;
    if ( v2 < v4 )
      return v4;
    return v5;
  }
  return v2;
}
