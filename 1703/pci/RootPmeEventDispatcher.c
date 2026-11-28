/*
 * XREFs of RootPmeEventDispatcher @ 0x1C0009D30
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0007024 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0007358 (ExpressRootPortEnableInterrupts.c)
 *     PciBus_WakeStateM @ 0x1C00099A4 (PciBus_WakeStateM.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_L @ 0x1C0010A6C (WPP_RECORDER_SF_L.c)
 *     PciBus_CompleteWWPassive @ 0x1C0010EC0 (PciBus_CompleteWWPassive.c)
 *     PciBus_PowerStateM @ 0x1C001130C (PciBus_PowerStateM.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C00116A8 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendD0Unlocked @ 0x1C001198C (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C0011B4C (PciBus_SendWWPassive.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0015540 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0018694 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 *     ExpressRootPortCheckForSpuriousPmeEvent @ 0x1C00188F0 (ExpressRootPortCheckForSpuriousPmeEvent.c)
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
  NTSTATUS v12; // ebx
  NTSTATUS v13; // ebx
  NTSTATUS v14; // ebx
  __int64 v15; // rcx
  int v16; // edx
  PLIST_ENTRY v17; // rax
  int v18; // r8d
  PLIST_ENTRY v19; // rbx
  PLIST_ENTRY v20; // rax
  PLIST_ENTRY v21; // rax
  __int64 v22; // rdi
  _IRP *v23; // rbx
  KIRQL v24; // al
  int v25; // r8d
  PLIST_ENTRY v26; // rax
  int v27; // r8d
  PLIST_ENTRY v28; // rax
  PLIST_ENTRY v29; // rax
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Flink; // r13
  KIRQL v32; // al
  KIRQL v33; // r15
  PLIST_ENTRY v34; // rax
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
                v5 = KeWaitForMultipleObjects(8u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
                if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                {
                  Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
                  LOBYTE(v7) = 5;
                  WPP_RECORDER_SF_L(Default, v7, 5, v8, (__int64)&WPP_16762347f5a43a8a3042b3d90e12868a_Traceguids, v5);
                }
                if ( v5 )
                  break;
                while ( 1 )
                {
                  v34 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 153);
                  if ( !v34 )
                    break;
                  v34->Blink = v34;
                  p_Blink = (__int64)&v34[-87].Blink;
                  v34->Flink = v34;
                  Flink = v34[-86].Flink->Flink;
                  v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[30]);
                  *(_BYTE *)(p_Blink + 1377) = 0;
                  KeReleaseSpinLock((PKSPIN_LOCK)&Flink[30], v32);
                  if ( *(_DWORD *)(p_Blink + 1400) == 1 )
                  {
                    if ( !(unsigned __int8)ExpressRootPortCheckForSpuriousPmeEvent(p_Blink) )
                      ExpressRootPortAckPmeEventAtDeviceSource(p_Blink);
                    _InterlockedAnd((volatile signed __int32 *)(p_Blink + 1320), 0xFFFFFFFE);
                    v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(p_Blink + 1312));
                    if ( (*(_DWORD *)(p_Blink + 1304) & 1) != 0 )
                      ExpressRootPortEnablePmeInterrupt(p_Blink);
                    KeReleaseSpinLock((PKSPIN_LOCK)(p_Blink + 1312), v33);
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
              v9 = v5 - 1;
              if ( v9 )
                break;
              while ( 1 )
              {
                v29 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 153);
                if ( !v29 )
                  break;
                PciBus_SendWWPassive(&v29[-26]);
              }
            }
            v10 = v9 - 1;
            if ( v10 )
              break;
            while ( 1 )
            {
              v28 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 153);
              if ( !v28 )
                break;
              PciBus_CompleteWWPassive(&v28[-27]);
            }
          }
          v11 = v10 - 1;
          if ( v11 )
            break;
          while ( 1 )
          {
            v26 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 153);
            if ( !v26 )
              break;
            v22 = (__int64)&v26[-28];
            v23 = 0LL;
            PciBus_WakeStateM((__int64)&v26[-28], 4, v27);
            v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 480));
            if ( *(_QWORD *)(v22 + 368) )
            {
              v23 = *(_IRP **)(v22 + 368);
              *(_QWORD *)(v22 + 368) = 0LL;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 480), v24);
            if ( v23 )
              IoCancelIrp(v23);
            else
              PciBus_WakeStateM(v22, 2, v25);
          }
        }
        v12 = v11 - 1;
        if ( v12 )
          break;
        while ( 1 )
        {
          v21 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 153);
          if ( !v21 )
            break;
          PciBus_SendD0Unlocked(&v21[-25]);
        }
      }
      v13 = v12 - 1;
      if ( v13 )
        break;
      while ( 1 )
      {
        v20 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 153);
        if ( !v20 )
          break;
        v19 = v20 - 29;
        PciBus_RetireChildPowerIrps(&v20[-29]);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v19[1].Blink, (PVOID)0x74523044, 0x20u);
      }
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      while ( 1 )
      {
        v17 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 153);
        if ( !v17 )
          goto LABEL_3;
        v15 = (__int64)&v17[-24];
        if ( LODWORD(v17[-9].Flink) == 3
          && (*(_DWORD *)(*(_QWORD *)(v15 + 88) + 72LL) & 4) != 0
          && *(_QWORD *)(v15 + 96) )
        {
          break;
        }
        if ( (*(_DWORD *)(v15 + 616) & 0x2000) != 0 )
        {
          PciBus_PowerStateM(v15, 5LL);
        }
        else
        {
LABEL_19:
          v16 = 6;
LABEL_20:
          PciBus_WakeStateM(v15, v16, v18);
        }
      }
      v16 = 5;
      if ( (*(_DWORD *)(v15 + 616) & 0x2000) != 0 )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
  while ( v14 != 1 );
  PsTerminateSystemThread(0);
}
