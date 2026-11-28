/*
 * XREFs of PciAddBusToTree @ 0x1C003A9C0
 * Callers:
 *     PciAddDevice @ 0x1C003A340 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAddBusToTree(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  if ( a2 )
  {
    v4 = (_QWORD *)(a2 + 72);
    v5 = a2 + 80;
  }
  else
  {
    v6 = *(_QWORD *)(a1[11] + 8LL);
    v4 = (_QWORD *)(v6 + 16);
    v5 = v6 + 24;
  }
  a1[8] = 0LL;
  a1[7] = a2;
  if ( *v4 )
  {
    *(_QWORD *)(*(_QWORD *)v5 + 64LL) = a1;
    *(_QWORD *)v5 = a1;
  }
  else
  {
    *(_QWORD *)v5 = a1;
    *v4 = a1;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
