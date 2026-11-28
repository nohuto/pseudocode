/*
 * XREFs of sub_1803D73DC @ 0x1803D73DC
 * Callers:
 *     sub_1803D33F0 @ 0x1803D33F0 (sub_1803D33F0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D5170 @ 0x1803D5170 (sub_1803D5170.c)
 *     sub_1803D5EEC @ 0x1803D5EEC (sub_1803D5EEC.c)
 *     sub_1803DB59C @ 0x1803DB59C (sub_1803DB59C.c)
 */

__int64 __fastcall sub_1803D73DC(__int64 Parameter, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // r9d
  _QWORD *v6; // rax
  RTL_SRWLOCK *v7; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  volatile signed __int32 *v10; // [rsp+40h] [rbp+20h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+30h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+38h] BYREF

  v4 = 0;
  v10 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(Parameter + 16), &v11);
  sub_1800D45BC(&v10, (volatile signed __int32 **)(Parameter + 8));
  sub_180133920(&v11);
  if ( v10 )
  {
    if ( InitOnceExecuteOnce((PINIT_ONCE)(Parameter + 32), (PINIT_ONCE_FN)sub_1803D3010, (PVOID)Parameter, 0LL) )
    {
      v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v6 )
        v7 = (RTL_SRWLOCK *)sub_1803D5170(v6, Parameter, (__int64)v10, a2);
      else
        v7 = 0LL;
      v11 = v7;
      if ( v7 )
      {
        sub_1800E1820((RTL_SRWLOCK *)(Parameter + 56), &SRWLock);
        sub_1803D5EEC(*(__int64 **)(Parameter + 72), (__int64 *)&v11);
        *(_QWORD *)(Parameter + 72) = **(_QWORD **)(Parameter + 72) + 8LL;
        if ( !*(_BYTE *)Parameter )
        {
          SubmitThreadpoolWork(*(PTP_WORK *)(Parameter + 48));
          *(_BYTE *)Parameter = 1;
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      else
      {
        v4 = -2147024882;
        sub_1800E45D0((int)retaddr, 572, (int)"internal\\sdk\\inc\\wil\\wrlevent.h", -2147024882);
      }
      sub_1803DB59C(&v11);
    }
    else
    {
      v4 = sub_180047FCC((int)retaddr, 568, (int)"internal\\sdk\\inc\\wil\\wrlevent.h", v5);
    }
  }
  sub_1800D44E8(&v10);
  return v4;
}
