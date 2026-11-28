/*
 * XREFs of PciPreScanIsDeviceOnDebugPath @ 0x1C0053504
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindow @ 0x1C0031190 (PciPreScanProbeBridgePrefetchWindow.c)
 * Callees:
 *     <none>
 */

char __fastcall PciPreScanIsDeviceOnDebugPath(__int64 a1, int a2, int a3, char a4)
{
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdx
  int v8; // r8d
  unsigned int v9; // ecx

  if ( WPP_MAIN_CB.AlignmentRequirement )
  {
    v6 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        v7 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
        if ( a4 )
        {
          if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type < v7 )
          {
            v8 = *(unsigned __int16 *)(a1 + 60);
            while ( 1 )
            {
              v9 = *(_DWORD *)(v6 + 4);
              if ( (unsigned __int16)(v9 >> 8) == v8
                && (unsigned __int8)v9 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
                && (unsigned __int8)v9 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
              {
                break;
              }
              v6 += 12LL;
              if ( v6 >= v7 )
                return 0;
            }
            return 1;
          }
        }
        else if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type < v7 )
        {
          while ( *(_DWORD *)(v6 + 4) != (a2 | (*(unsigned __int16 *)(a1 + 60) << 8)) || *(_DWORD *)(v6 + 8) != a3 )
          {
            v6 += 12LL;
            if ( v6 >= v7 )
              return 0;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}
