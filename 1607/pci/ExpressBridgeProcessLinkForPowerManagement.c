/*
 * XREFs of ExpressBridgeProcessLinkForPowerManagement @ 0x1C002CF50
 * Callers:
 *     PciProcessBus @ 0x1C002C7B4 (PciProcessBus.c)
 * Callees:
 *     ExpressLinkDisableL0sL1State @ 0x1C000245C (ExpressLinkDisableL0sL1State.c)
 *     ExpressOverrideLinkPowerManagement @ 0x1C002CA18 (ExpressOverrideLinkPowerManagement.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1C002CA94 (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressUpdateBaselineVersion @ 0x1C002CB38 (ExpressUpdateBaselineVersion.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C002D0C4 (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C002D300 (ExpressUpdateReceiveLaneExitLatency.c)
 */

__int64 __fastcall ExpressBridgeProcessLinkForPowerManagement(__int64 a1)
{
  struct _KEVENT *v2; // rbp
  struct _KEVENT *v3; // rcx
  _LIST_ENTRY *i; // rdi
  unsigned int *Blink; // rcx
  int v6; // edx

  if ( (PciSystemWideHackFlags & 0x40) != 0 )
    return 0LL;
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v2 = **(struct _KEVENT ***)(a1 + 8);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
    v3 = v2 + 5;
    if ( v2[4].Header.WaitListHead.Flink )
    {
      KeSetEvent(v3, 0, 0);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 664LL) & 0x100) != 0 )
        goto LABEL_20;
      if ( (int)ExpressBridgeEnableCommonClockConfiguration(a1, (_WORD *)(a1 + 1248)) >= 0 )
        ExpressUpdateReceiveLaneExitLatency(a1 + 1248);
      if ( ExpressOverrideLinkPowerManagement(a1) )
      {
LABEL_20:
        *(_DWORD *)(a1 + 1340) |= 0x20002u;
        *(_WORD *)(a1 + 1336) = 257;
      }
      else
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
        for ( i = v2[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
        {
          Blink = (unsigned int *)i[8].Blink;
          if ( Blink && *Blink <= 7 )
          {
            v6 = 163;
            if ( _bittest(&v6, *Blink) )
              ExpressPortInitializeLinkPowerManagement(Blink, a1 + 1336, a1 + 1337, a1 + 1340);
          }
        }
        KeSetEvent(v2 + 5, 0, 0);
        KeLeaveCriticalRegion();
        ExpressUpdateBaselineLinkPowerManagementSupport(a1, (_BYTE *)(a1 + 1336), (_BYTE *)(a1 + 1337));
        ExpressUpdateBaselineVersion(a1);
      }
      ExpressLinkDisableL0sL1State(a1);
    }
    else
    {
      KeSetEvent(v3, 0, 0);
      KeLeaveCriticalRegion();
    }
    return 0LL;
  }
  return 3221225659LL;
}
