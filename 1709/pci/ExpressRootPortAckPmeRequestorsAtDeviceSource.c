/*
 * XREFs of ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000ADB8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C001AD24 (ExpressRootPortPmeEventWorker.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     PciDevice_WakeTriggered @ 0x1C0015184 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall ExpressRootPortAckPmeRequestorsAtDeviceSource(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r12d
  unsigned __int64 v4; // r13
  __int64 v5; // r15
  __int64 *i; // r14
  volatile signed __int32 *v8; // rsi
  int v9; // edi
  KIRQL v10; // bl
  int v11; // r8d
  int v12; // r9d
  char v14; // [rsp+70h] [rbp+18h]
  __int64 v15; // [rsp+78h] [rbp+20h]

  v3 = 0;
  v4 = a3;
  v5 = 0LL;
  if ( !a3 )
    return v3;
  for ( i = (__int64 *)(a2 + 16); ; i += 4 )
  {
    v8 = (volatile signed __int32 *)*(i - 1);
    v15 = *i;
    if ( *((_BYTE *)i + 8) )
    {
      if ( v8 )
      {
        if ( (v8[162] & 0x10000) != 0 )
        {
          _InterlockedAnd(v8 + 162, 0xFFFEFFFF);
          PciBus_PowerDereference(v8, 3);
        }
      }
      v3 = -1073741808;
      goto LABEL_14;
    }
    if ( !*((_BYTE *)i - 14) )
      break;
    PciDevice_WakeTriggered(*i, 0LL, 0LL);
LABEL_14:
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1480));
    if ( ++v5 >= v4 )
      return v3;
  }
  v9 = *((_DWORD *)v8 + 162);
  _InterlockedOr(v8 + 162, 0x10000u);
  v10 = KfRaiseIrql(2u);
  v14 = PciBus_PowerReference((__int64)v8, 3, v11, v12);
  KeLowerIrql(v10);
  if ( (v9 & 0x10000) != 0 )
    PciBus_PowerDereference(v8, 3);
  if ( v14 )
  {
    _InterlockedAnd(v8 + 162, 0xFFFEFFFF);
    PciDevice_WakeTriggered(v15, 0LL, 0LL);
    PciBus_PowerDereference(v8, 3);
    goto LABEL_14;
  }
  return 259LL;
}
