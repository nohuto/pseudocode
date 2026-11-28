/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18000AB84
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x180005E64 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?IsTouchDisabled@@YA_NXZ @ 0x18000AC18 (-IsTouchDisabled@@YA_NXZ.c)
 */

bool __fastcall TabletHardwareQuery(unsigned int *a1, unsigned int *a2)
{
  char v4; // al
  int SystemMetrics; // edi
  int v6; // ecx

  if ( (dword_180024C18 & 1) != 0 )
  {
    v4 = byte_180024B88;
  }
  else
  {
    dword_180024C18 |= 1u;
    v4 = IsTouchDisabled();
    byte_180024B88 = v4;
  }
  SystemMetrics = 0;
  v6 = 0;
  if ( !v4 )
  {
    SystemMetrics = GetSystemMetrics(94);
    v6 = GetSystemMetrics(95);
  }
  if ( a1 )
    *a1 = SystemMetrics;
  if ( a2 )
    *a2 = v6;
  return SystemMetrics != 0;
}
