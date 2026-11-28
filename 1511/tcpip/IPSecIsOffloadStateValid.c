/*
 * XREFs of IPSecIsOffloadStateValid @ 0x1C01FF910
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C01FF4AC (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0090EB8 (IPSecDeRefItomIf.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C00BDE68 (IPSecIsRunningOnXboxOne.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C015B104 (IN6_IS_ADDR_TEREDO.c)
 *     IPSecFindAndRefUpInterface @ 0x1C01F5460 (IPSecFindAndRefUpInterface.c)
 *     IPSecGetDestAddrFromSadbSa @ 0x1C01F68B4 (IPSecGetDestAddrFromSadbSa.c)
 */

char __fastcall IPSecIsOffloadStateValid(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 *v4; // r9
  __int64 v5; // rcx
  __int64 v7; // rcx
  int v8; // esi
  unsigned int v9; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+18h] BYREF

  if ( IPSecIsRunningOnXboxOne() )
  {
    if ( *(_DWORD *)(v3 + 120) == 6 )
    {
      IPSecGetDestAddrFromSadbSa(v3, &v11);
      if ( IN6_IS_ADDR_TEREDO((_DWORD *)(v5 + 940)) || IN6_IS_ADDR_TEREDO(v11) )
        return 1;
    }
  }
  if ( *(_QWORD *)(a1 + 832) == *v4 )
  {
    if ( *(_DWORD *)(a1 + 824) == gIPSecIfdbEpoch )
      return 1;
    v11 = 0LL;
    if ( !IPSecFindAndRefUpInterface(v4, v2, &v11) )
    {
      v8 = gIPSecIfdbEpoch;
      v9 = *((_DWORD *)v11 + 27);
      IPSecDeRefItomIf(v7, (PVOID *)&v11);
      if ( *(_DWORD *)(a1 + 824) >= v9 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
        *(_DWORD *)(a1 + 824) = v8;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return 0;
}
