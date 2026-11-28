/*
 * XREFs of TtFireTimerEx @ 0x1C002CC00
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppReassemblyTimeout @ 0x1C00B3440 (IppReassemblyTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C0177A84 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  char v13; // [rsp+40h] [rbp+18h] BYREF

  a3[1] = a3;
  *a3 = a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1);
      v9 = (_QWORD *)NextExpiredTimerWheelEntry;
      if ( !NextExpiredTimerWheelEntry )
        break;
      *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
      if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
      {
        RtlCleanupTimerWheelEntry(a1, NextExpiredTimerWheelEntry, &v13);
      }
      else
      {
        v11 = *(_QWORD *)NextExpiredTimerWheelEntry;
        v12 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8);
        if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v12 != v9 )
          __fastfail(3u);
        *v12 = v11;
        *(_QWORD *)(v11 + 8) = v12;
      }
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
      v10 = (_QWORD *)a3[1];
      *v9 = a3;
      v9[1] = v10;
      if ( (_QWORD *)*v10 != a3 )
        __fastfail(3u);
      *v10 = v9;
      ++v6;
      a3[1] = v9;
    }
  }
  return v6;
}
