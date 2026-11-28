/*
 * XREFs of PciRemoveBusFromTree @ 0x1C004E65C
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciRemoveBusFromTree(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rdx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v2 = a1[7];
  if ( v2 )
  {
    v3 = (_QWORD *)(v2 + 72);
    v4 = (_QWORD *)(v2 + 80);
  }
  else
  {
    v5 = *(_QWORD *)(a1[11] + 8LL);
    v3 = (_QWORD *)(v5 + 16);
    v4 = (_QWORD *)(v5 + 24);
  }
  v6 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 == a1 )
  {
    *v3 = a1[8];
    if ( (_QWORD *)*v4 == a1 )
      *v4 = 0LL;
  }
  else
  {
    v7 = 0LL;
    while ( v6 )
    {
      if ( v6 == a1 )
      {
        v7[8] = a1[8];
        if ( (_QWORD *)*v4 == a1 )
          *v4 = v7;
        break;
      }
      v7 = v6;
      v6 = (_QWORD *)v6[8];
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
