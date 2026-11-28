/*
 * XREFs of IPSecIsOffloadStateValid @ 0x1C0239068
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C0238B74 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C000BC98 (IPSecDeRefItomIf.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C0176F20 (IN6_IS_ADDR_TEREDO.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C018E534 (IPSecIsRunningOnXboxOne.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0230474 (IPSecFindAndRefUpInterface.c)
 */

char __fastcall IPSecIsOffloadStateValid(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 *v4; // r9
  __int64 v6; // rcx
  int v7; // esi
  unsigned int v8; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+60h] [rbp+18h] BYREF

  if ( IPSecIsRunningOnXboxOne()
    && *(_DWORD *)(v3 + 120) == 6
    && (IN6_IS_ADDR_TEREDO((_DWORD *)(v3 + 1012)) || IN6_IS_ADDR_TEREDO((_DWORD *)(a1 + 1028))) )
  {
    return 1;
  }
  if ( *(_QWORD *)(a1 + 872) == *v4 )
  {
    if ( *(_DWORD *)(a1 + 864) == gIPSecIfdbEpoch )
      return 1;
    v10 = 0LL;
    if ( !IPSecFindAndRefUpInterface(v4, v2, &v10) )
    {
      v7 = gIPSecIfdbEpoch;
      v8 = *((_DWORD *)v10 + 27);
      IPSecDeRefItomIf(v6, (__int64)&v10);
      if ( *(_DWORD *)(a1 + 864) >= v8 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
        *(_DWORD *)(a1 + 864) = v7;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return 0;
}
