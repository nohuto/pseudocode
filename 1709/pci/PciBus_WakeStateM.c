/*
 * XREFs of PciBus_WakeStateM @ 0x1C0001534
 * Callers:
 *     PciBus_ArmForWake @ 0x1C00019D0 (PciBus_ArmForWake.c)
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 *     PciBus_CancelWWPassive @ 0x1C001224C (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0012318 (PciBus_CompleteWWPassive.c)
 *     PciBus_DisarmForWake @ 0x1C00124EC (PciBus_DisarmForWake.c)
 *     PciBus_SendWWPassive @ 0x1C001312C (PciBus_SendWWPassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DLL @ 0x1C00018A8 (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C0001944 (WPP_RECORDER_SF_DL.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerStateM @ 0x1C001280C (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_WakeStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // si
  _DWORD *v6; // r14
  int v7; // ebp
  KSPIN_LOCK *v8; // r12
  KIRQL v9; // al
  __int64 v10; // r8
  int v11; // r9d
  KIRQL v12; // r13
  __int64 v13; // rdx
  int v14; // edi
  int v15; // edx
  int v16; // r8d
  int v17; // eax
  int v18; // r15d
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // r9d
  int v24; // r9d

  v3 = a2;
  WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 760), a2, a3, 33);
  if ( *(_DWORD *)(a1 + 240) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
    && *(_QWORD *)(a1 + 96) )
  {
    v5 = 1;
    v6 = &PciExpressWakeStates;
    v7 = 27;
  }
  else
  {
    v5 = 0;
    v6 = &PciConventionalWakeStates;
    v7 = 25;
  }
  v8 = (KSPIN_LOCK *)(a1 + 520);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 520));
  v10 = *(unsigned int *)(a1 + 576);
  v11 = 34;
  v12 = v9;
  v13 = v3 + 9 * v10;
  v14 = v6[v13];
  if ( !v5 )
    v11 = 35;
  WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 760), v13, v10, v11);
  if ( v14 == v7 )
  {
    v24 = 36;
    if ( !v5 )
      v24 = 37;
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 760), v15, v16, v24);
  }
  else
  {
    while ( 1 )
    {
      *(_DWORD *)(a1 + 576) = v14;
      v17 = v6[9 * v14 + 7];
      v14 = v6[9 * v14 + 8];
      if ( v17 )
      {
        do
        {
          v18 = v17;
          v19 = v17 & ~(v17 - 1);
          switch ( v19 )
          {
            case 2:
              _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x4000u);
              v20 = -3;
              break;
            case 4:
              _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFBFFF);
              v20 = -5;
              break;
            case 8:
              _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x8000000u);
              v22 = *(_QWORD *)(a1 + 56);
              if ( !v22
                || (LOBYTE(v15) = 4,
                    WPP_RECORDER_SF_q(
                      *(_QWORD *)(v22 + 760),
                      v15,
                      5,
                      38,
                      (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
                      a1),
                    (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 56), 7LL)) )
              {
                _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xF7FFFFFF);
                ExInterlockedInsertTailList(
                  (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1120LL),
                  (PLIST_ENTRY)(a1 + 416),
                  (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
                KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1288LL), 0, 0);
              }
              v20 = -9;
              break;
            case 16:
              _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x4000000u);
              v21 = *(_QWORD *)(a1 + 56);
              if ( !v21
                || (LOBYTE(v15) = 4,
                    WPP_RECORDER_SF_q(
                      *(_QWORD *)(v21 + 760),
                      v15,
                      5,
                      39,
                      (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
                      a1),
                    (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 56), 7LL)) )
              {
                _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFBFFFFFF);
                ExInterlockedInsertTailList(
                  (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1152LL),
                  (PLIST_ENTRY)(a1 + 448),
                  (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
                KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1336LL), 0, 0);
              }
              v20 = -17;
              break;
            case 32:
              PciBus_PowerStateM(a1, 5LL);
              v20 = -33;
              break;
            case 64:
              if ( (*(_DWORD *)(a1 + 648) & 0x8000) != 0 )
                KeSetEvent((PRKEVENT)(a1 + 544), 0, 0);
              v20 = -65;
              break;
            default:
              goto LABEL_32;
          }
          v17 = v18 & v20;
        }
        while ( v17 );
LABEL_32:
        v8 = (KSPIN_LOCK *)(a1 + 520);
      }
      if ( v14 == v7 )
        break;
      v23 = 40;
      if ( !v5 )
        v23 = 41;
      WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 760), v15, v16, v23);
    }
  }
  KeReleaseSpinLock(v8, v12);
}
