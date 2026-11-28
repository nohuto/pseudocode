/*
 * XREFs of ?ToSetIRTimeout@@YAKK@Z @ 0x14005BD3C
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040890 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 */

ULONG __fastcall ToSetIRTimeout(unsigned int a1)
{
  __int64 v1; // rdi
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1;
  DueTime.QuadPart = 0LL;
  RtlEnterCriticalSection(&stru_14008FF30);
  TpSetWait(Wait, TimerHandle, 0LL);
  DueTime.QuadPart = -10000 * v1;
  v2 = NtSetIRTimer(TimerHandle, &DueTime);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      GetTickCount();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_87b1799b5c66377ff46c05b6f5afbe39_Traceguids,
        v1);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_87b1799b5c66377ff46c05b6f5afbe39_Traceguids, v2);
  }
  RtlLeaveCriticalSection(&stru_14008FF30);
  return RtlNtStatusToDosError(v3);
}
