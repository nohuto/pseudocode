/*
 * XREFs of RootPmeEventDispatcher @ 0x1C0009C20
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0001534 (PciBus_WakeStateM.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0006278 (ExpressRootPortEnableInterrupts.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C000A48C (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C000A99C (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000ADB8 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C000AEF4 (ExpressRootPortBuildPmeRequestors.c)
 *     WPP_RECORDER_SF_L @ 0x1C0011DE8 (WPP_RECORDER_SF_L.c)
 *     PciBus_CancelWWPassive @ 0x1C001224C (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0012318 (PciBus_CompleteWWPassive.c)
 *     PciBus_PowerStateM @ 0x1C001280C (PciBus_PowerStateM.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0012BA4 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendD0Unlocked @ 0x1C0012F6C (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C001312C (PciBus_SendWWPassive.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0017084 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C001AD24 (ExpressRootPortPmeEventWorker.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  char *v3; // rcx
  __int64 v4; // rdx
  NTSTATUS v5; // ebx
  int Default; // eax
  int v7; // edx
  int v8; // r9d
  NTSTATUS v9; // ebx
  NTSTATUS v10; // ebx
  NTSTATUS v11; // ebx
  PLIST_ENTRY v12; // rax
  PLIST_ENTRY v13; // rax
  PLIST_ENTRY v14; // rax
  PLIST_ENTRY v15; // rax
  __int64 v16; // rsi
  _LIST_ENTRY *Flink; // r15
  KIRQL v18; // al
  __int64 v19; // r8
  PLIST_ENTRY v20; // rax
  PLIST_ENTRY v21; // rbx
  PLIST_ENTRY v22; // rax
  NTSTATUS v23; // ebx
  NTSTATUS v24; // ebx
  NTSTATUS v25; // ebx
  PLIST_ENTRY v26; // rax
  char *v27; // rbx
  KIRQL v28; // al
  volatile signed __int32 *v29; // rcx
  __int64 v30; // rdx
  volatile signed __int32 *v31; // rbp
  __int64 v32; // r8
  int v33; // edx
  PLIST_ENTRY v34; // rax
  unsigned int v35[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _BYTE v38[1024]; // [rsp+280h] [rbp-438h] BYREF

  v2 = Object;
  v3 = StartContext + 1264;
  v4 = 10LL;
  do
  {
    *v2 = v3;
    v3 += 24;
    ++v2;
    --v4;
  }
  while ( v4 );
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_3:
      v5 = KeWaitForMultipleObjects(0xAu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        LOBYTE(v7) = 5;
        WPP_RECORDER_SF_L(Default, v7, 5, v8, (__int64)&WPP_10223afb38cd3ceff29bf4d829963b3b_Traceguids, v5);
      }
      if ( v5 > 5 )
        break;
      if ( v5 == 5 )
      {
        while ( 1 )
        {
          v22 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
          if ( !v22 )
            break;
          v21 = v22 - 29;
          PciBus_RetireChildPowerIrps(&v22[-29]);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v21[1].Blink, (PVOID)0x74523044, 0x20u);
        }
      }
      else if ( v5 )
      {
        v9 = v5 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 == 1 )
              {
                while ( 1 )
                {
                  v12 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                  if ( !v12 )
                    break;
                  PciBus_SendD0Unlocked(&v12[-25]);
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v13 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                if ( !v13 )
                  break;
                PciBus_CancelWWPassive(&v13[-28]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v14 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
              if ( !v14 )
                break;
              PciBus_CompleteWWPassive(&v14[-27]);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v15 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
            if ( !v15 )
              break;
            PciBus_SendWWPassive(&v15[-26]);
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v20 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157);
          if ( !v20 )
            break;
          v20->Blink = v20;
          v16 = (__int64)&v20[-87];
          v20->Flink = v20;
          Flink = v20[-87].Blink->Flink;
          v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[32]);
          *(_BYTE *)(v16 + 1385) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)&Flink[32], v18);
          if ( *(_DWORD *)(v16 + 1408) == 1 )
          {
            ExpressRootPortPmeEventWorker(v16);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[1].Blink, (PVOID)0x20656D50, 0x20u);
          }
          else
          {
            ExpressRootPortBuildPmeRequestors(v16, v38, v19, v35);
            ExpressRootPortAckPmeRequestorsAtDeviceSource(v16, v38, v35[0]);
            _InterlockedAnd((volatile signed __int32 *)(v16 + 1328), 0xFFFFFFFE);
            ExpressRootPortAckPmeEvent(v16);
            ExpressRootPortEnableInterrupts(v16);
          }
        }
      }
    }
    v23 = v5 - 6;
    if ( !v23 )
    {
      while ( 1 )
      {
        v34 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
        if ( !v34 )
          goto LABEL_3;
        v32 = (__int64)&v34[-24];
        if ( LODWORD(v34[-9].Flink) == 3
          && ((*(_DWORD *)(*(_QWORD *)(v32 + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0) )
        {
          if ( *(_QWORD *)(v32 + 96) )
            break;
        }
        if ( (*(_DWORD *)(v32 + 648) & 0x2000) != 0 )
        {
          PciBus_PowerStateM(v32, 5LL);
        }
        else
        {
LABEL_61:
          v33 = 6;
LABEL_62:
          PciBus_WakeStateM(v32, v33, v32);
        }
      }
      v33 = 5;
      if ( (*(_DWORD *)(v32 + 648) & 0x2000) != 0 )
        goto LABEL_62;
      goto LABEL_61;
    }
    v24 = v23 - 1;
    if ( !v24 )
      break;
    v25 = v24 - 1;
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        while ( 1 )
        {
          v26 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
          if ( !v26 )
            break;
          PciBus_PoFxDripsWatchdogCallbackPassive(&v26[-31]);
        }
      }
    }
    else
    {
      v27 = StartContext + 1216;
      while ( 1 )
      {
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        if ( *(char **)v27 == v27 )
          break;
        v29 = *(volatile signed __int32 **)v27;
        if ( *(char **)(*(_QWORD *)v27 + 8LL) != v27
          || (v30 = *(_QWORD *)v29, *(volatile signed __int32 **)(*(_QWORD *)v29 + 8LL) != v29) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v27 = v30;
        v31 = v29 - 120;
        *(_QWORD *)(v30 + 8) = v27;
        *((_QWORD *)v29 + 1) = v29;
        *(_QWORD *)v29 = v29;
        _InterlockedAnd(v29 + 42, 0xEFFFFFFF);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v28);
        if ( v31 )
          PciBus_SendCancelWWBusPowerAvailablePassive(v31);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v28);
    }
  }
  PsTerminateSystemThread(0);
}
