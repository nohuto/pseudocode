/*
 * XREFs of IppCreateReassembly @ 0x1C0163278
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C0163214 (IppCreateInReassemblySet.c)
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppReassemblyHashKey @ 0x1C0164414 (IppReassemblyHashKey.c)
 */

KSPIN_LOCK *__fastcall IppCreateReassembly(void *Src, _QWORD *a2, unsigned int a3)
{
  KSPIN_LOCK *PoolWithTagPriority; // rax
  KSPIN_LOCK *v7; // rdi

  PoolWithTagPriority = (KSPIN_LOCK *)ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        0xD8uLL,
                                        0x65725049u,
                                        LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0xD8uLL);
    KeInitializeSpinLock(v7 + 6);
    v7[8] = 1LL;
    *((_DWORD *)v7 + 20) = 0;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v7 + 3, 0LL, 0LL);
    memmove(v7 + 17, Src, *(unsigned __int16 *)(*(_QWORD *)(*a2 + 120LL) + 42LL));
    *((_DWORD *)v7 + 27) = -1;
    v7[7] = (KSPIN_LOCK)a2;
    *((_DWORD *)v7 + 22) = a3;
    v7[14] = 0LL;
    v7[16] = 0LL;
    v7[22] = 0LL;
    *((_WORD *)v7 + 52) = 0;
    v7[12] = 0LL;
    *((_DWORD *)v7 + 18) = 1024;
    *((_DWORD *)v7 + 50) = 0;
    *((_DWORD *)v7 + 19) = MEMORY[0xFFFFF78000000014] / 100000;
    v7[2] = (unsigned int)IppReassemblyHashKey(*a2, a3, v7 + 17);
    v7[24] = (KSPIN_LOCK)&gIPsecDummyReassemblyCtxtInitializer;
    if ( (int)WfpCreateReassemblyContext(v7 + 26) < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_d1ea316e80fe8a89e34e24e6c8e04525_Traceguids);
      }
      WfpFreeReassemblyContext(v7[26]);
      ExFreePoolWithTag(v7, 0x65725049u);
      return 0LL;
    }
  }
  return v7;
}
