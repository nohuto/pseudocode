/*
 * XREFs of PciFindDeviceInTree @ 0x1C0038DC0
 * Callers:
 *     PciAddDevice @ 0x1C00386C0 (PciAddDevice.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002D24 (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindDeviceInTree(__int64 a1, __int64 *a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  _QWORD *v7; // rsi
  __int64 i; // rdi
  __int64 v9; // rax

  *a2 = 0LL;
  *a3 = 0;
  v6 = -1073741823;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v7 = PciSegmentList;
  if ( PciSegmentList )
  {
    do
    {
      for ( i = v7[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        KeWaitForSingleObject((PVOID)(i + 120), Executive, 0, 0, 0LL);
        v9 = *(_QWORD *)(i + 104);
        if ( v9 )
        {
          while ( *(_QWORD *)(v9 + 64) != a1 )
          {
            v9 = *(_QWORD *)(v9 + 88);
            if ( !v9 )
              goto LABEL_8;
          }
          v6 = 0;
          *a3 = *(_DWORD *)(v9 + 28);
          *a2 = i;
        }
LABEL_8:
        KeSetEvent((PRKEVENT)(i + 120), 0, 0);
        if ( !v6 )
          break;
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  return v6;
}
