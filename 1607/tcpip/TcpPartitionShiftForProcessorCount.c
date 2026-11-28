/*
 * XREFs of TcpPartitionShiftForProcessorCount @ 0x1C00905D8
 * Callers:
 *     TcpPartitionShift @ 0x1C00905BC (TcpPartitionShift.c)
 *     TcpStartPartitionModule @ 0x1C009E740 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C0128BB0 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TcpPartitionShiftForProcessorCount(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // bl
  unsigned int v5; // edi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl

  v4 = 0;
  v5 = a1;
  if ( !TcpipPowerSource || !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
  {
    if ( v5 < 2 )
    {
      v6 = 0;
    }
    else if ( v5 < 4 )
    {
      v6 = 2;
    }
    else
    {
      v6 = 6 - (v5 < 0x20);
    }
    if ( v5 >= 2 )
    {
      if ( v5 < 4 )
      {
        v4 = 2;
      }
      else if ( v5 >= 0x10 )
      {
        v4 = 6 - (v5 < 0x20);
      }
      else
      {
        v4 = 4;
      }
    }
    v7 = v4;
    if ( v4 < v6 )
      return v6;
    return v7;
  }
  return v4;
}
