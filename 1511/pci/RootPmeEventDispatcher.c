/*
 * XREFs of RootPmeEventDispatcher @ 0x1C0008380
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortEnableInterrupts @ 0x1C000215C (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C00022C4 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciBus_WakeStateM @ 0x1C0006AB0 (PciBus_WakeStateM.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_L @ 0x1C000E9BC (WPP_RECORDER_SF_L.c)
 *     PciBus_CompleteWWPassive @ 0x1C000EDFC (PciBus_CompleteWWPassive.c)
 *     PciBus_PowerStateM @ 0x1C000F244 (PciBus_PowerStateM.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000F5BC (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendD0Unlocked @ 0x1C000F8B8 (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C000FA6C (PciBus_SendWWPassive.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0013A74 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0016960 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 *     ExpressRootPortCheckForSpuriousPmeEvent @ 0x1C0016BB8 (ExpressRootPortCheckForSpuriousPmeEvent.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  char *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  NTSTATUS v6; // ebx
  __int64 v7; // r8
  int Default; // eax
  int v9; // edx
  int v10; // r9d
  NTSTATUS v11; // ebx
  NTSTATUS v12; // ebx
  NTSTATUS v13; // ebx
  NTSTATUS v14; // ebx
  NTSTATUS v15; // ebx
  NTSTATUS v16; // ebx
  __int64 v17; // rcx
  int v18; // edx
  PLIST_ENTRY v19; // rax
  int v20; // r8d
  PLIST_ENTRY v21; // rbx
  PLIST_ENTRY v22; // rax
  PLIST_ENTRY v23; // rax
  __int64 v24; // rdi
  _IRP *v25; // rbx
  KIRQL v26; // al
  int v27; // r8d
  PLIST_ENTRY v28; // rax
  int v29; // r8d
  PLIST_ENTRY v30; // rax
  PLIST_ENTRY v31; // rax
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Flink; // r13
  KIRQL v34; // al
  KIRQL v35; // r15
  PLIST_ENTRY v36; // rax
  PVOID Object[8]; // [rsp+40h] [rbp-1F8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+80h] [rbp-1B8h] BYREF

  v2 = Object;
  v3 = StartContext + 1232;
  v4 = 8LL;
  do
  {
    *v2 = v3;
    v3 += 24;
    ++v2;
    --v4;
  }
  while ( v4 );
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
LABEL_3:
                v6 = KeWaitForMultipleObjects(8u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
                if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                {
                  Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v5, v7);
                  LOBYTE(v9) = 5;
                  WPP_RECORDER_SF_L(Default, v9, 5, v10, (__int64)&WPP_25896674944cde930a93b17a7a838a44_Traceguids, v6);
                }
                if ( v6 )
                  break;
                while ( 1 )
                {
                  v36 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 153);
                  if ( !v36 )
                    break;
                  v36->Blink = v36;
                  p_Blink = (__int64)&v36[-87].Blink;
                  v36->Flink = v36;
                  Flink = v36[-86].Flink->Flink;
                  v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[30]);
                  *(_BYTE *)(p_Blink + 1377) = 0;
                  KeReleaseSpinLock((PKSPIN_LOCK)&Flink[30], v34);
                  if ( *(_DWORD *)(p_Blink + 1400) == 1 )
                  {
                    if ( !(unsigned __int8)ExpressRootPortCheckForSpuriousPmeEvent(p_Blink) )
                      ExpressRootPortAckPmeEventAtDeviceSource(p_Blink);
                    _InterlockedAnd((volatile signed __int32 *)(p_Blink + 1320), 0xFFFFFFFE);
                    v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(p_Blink + 1312));
                    if ( (*(_DWORD *)(p_Blink + 1304) & 1) != 0 )
                      ExpressRootPortEnablePmeInterrupt(p_Blink);
                    KeReleaseSpinLock((PKSPIN_LOCK)(p_Blink + 1312), v35);
                    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[1].Blink, (PVOID)0x20656D50, 0x20u);
                  }
                  else
                  {
                    if ( !(unsigned __int8)ExpressRootPortCheckForSpuriousPmeEvent(p_Blink) )
                      ExpressRootPortAckPmeEventAtDeviceSource(p_Blink);
                    _InterlockedAnd((volatile signed __int32 *)(p_Blink + 1320), 0xFFFFFFFE);
                    ExpressRootPortAckPmeEvent(p_Blink);
                    ExpressRootPortEnableInterrupts(p_Blink);
                  }
                }
              }
              v11 = v6 - 1;
              if ( v11 )
                break;
              while ( 1 )
              {
                v31 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 153);
                if ( !v31 )
                  break;
                PciBus_SendWWPassive(&v31[-26]);
              }
            }
            v12 = v11 - 1;
            if ( v12 )
              break;
            while ( 1 )
            {
              v30 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 153);
              if ( !v30 )
                break;
              PciBus_CompleteWWPassive(&v30[-27]);
            }
          }
          v13 = v12 - 1;
          if ( v13 )
            break;
          while ( 1 )
          {
            v28 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 153);
            if ( !v28 )
              break;
            v24 = (__int64)&v28[-28];
            v25 = 0LL;
            PciBus_WakeStateM((__int64)&v28[-28], 4, v29);
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 480));
            if ( *(_QWORD *)(v24 + 368) )
            {
              v25 = *(_IRP **)(v24 + 368);
              *(_QWORD *)(v24 + 368) = 0LL;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 480), v26);
            if ( v25 )
              IoCancelIrp(v25);
            else
              PciBus_WakeStateM(v24, 2, v27);
          }
        }
        v14 = v13 - 1;
        if ( v14 )
          break;
        while ( 1 )
        {
          v23 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 153);
          if ( !v23 )
            break;
          PciBus_SendD0Unlocked(&v23[-25]);
        }
      }
      v15 = v14 - 1;
      if ( v15 )
        break;
      while ( 1 )
      {
        v22 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 153);
        if ( !v22 )
          break;
        v21 = v22 - 29;
        PciBus_RetireChildPowerIrps(&v22[-29]);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v21[1].Blink, (PVOID)0x74523044, 0x20u);
      }
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      while ( 1 )
      {
        v19 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 153);
        if ( !v19 )
          goto LABEL_3;
        v17 = (__int64)&v19[-24];
        if ( LODWORD(v19[-9].Flink) == 3
          && (*(_DWORD *)(*(_QWORD *)(v17 + 88) + 72LL) & 4) != 0
          && *(_QWORD *)(v17 + 96) )
        {
          break;
        }
        if ( (*(_DWORD *)(v17 + 608) & 0x2000) != 0 )
        {
          PciBus_PowerStateM(v17, 5LL);
        }
        else
        {
LABEL_19:
          v18 = 6;
LABEL_20:
          PciBus_WakeStateM(v17, v18, v20);
        }
      }
      v18 = 5;
      if ( (*(_DWORD *)(v17 + 608) & 0x2000) != 0 )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
  while ( v16 != 1 );
  PsTerminateSystemThread(0);
}
