/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x1C0017B70
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     LfsSetDurableLsn @ 0x1C00FABCC (LfsSetDurableLsn.c)
 */

void NtfsDiskFlushContextWorkItemProcessing()
{
  KIRQL v0; // al
  _QWORD *v1; // rbx
  _QWORD *v2; // rdx
  PVOID *v3; // rcx
  __int128 *v4; // rax
  __int128 *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int128 *v11; // [rsp+30h] [rbp-28h]
  __int128 v12; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_f0b52f5855233a88f0e6ba6a894e23bd_Traceguids);
  }
  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v1 = Entry;
    if ( Entry == &Entry )
    {
      v1 = 0LL;
      byte_1C0078FC8 = 0;
    }
    else
    {
      v2 = *(_QWORD **)Entry;
      v3 = (PVOID *)*((_QWORD *)Entry + 1);
      if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry || *v3 != Entry )
        __fastfail(3u);
      *v3 = v2;
      v2[1] = v3;
    }
    KeReleaseSpinLock(&SpinLock, v0);
    if ( !v1 )
      break;
    v4 = (__int128 *)v1[5];
    if ( v4 )
    {
      v5 = &v12;
      v12 = *v4;
    }
    else
    {
      v5 = 0LL;
    }
    v11 = v5;
    v7 = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      Template_pq(v6, &WORKITEM_START, v11);
    v8 = v1[2];
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        v9 = *(_QWORD *)(v8 + 224);
        if ( v9 )
          LfsSetDurableLsn(v9, v1[3]);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v1[2] + 272LL));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      Template_pq(v10, &WORKITEM_COMPLETE, v11);
    IoClearActivityIdThread(v7);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_f0b52f5855233a88f0e6ba6a894e23bd_Traceguids);
  }
}
