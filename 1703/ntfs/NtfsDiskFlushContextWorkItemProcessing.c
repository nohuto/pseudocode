/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x1C00052C0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     LfsSetDurableLsn @ 0x1C00AED84 (LfsSetDurableLsn.c)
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
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int128 *v12; // [rsp+30h] [rbp-28h]
  __int128 v13; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_2e5821d300d5386e466053e7c46b00cf_Traceguids);
  }
  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v1 = Entry;
    if ( Entry == &Entry )
    {
      v1 = 0LL;
      byte_1C007F328 = 0;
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
      v5 = &v13;
      v13 = *v4;
    }
    else
    {
      v5 = 0LL;
    }
    v12 = v5;
    v7 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v11) = 5;
      Template_pq(v6, &WORKITEM_START, v12, v1, v11);
    }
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
    {
      LODWORD(v11) = 5;
      Template_pq(v10, &WORKITEM_COMPLETE, v12, v1, v11);
    }
    IoClearActivityIdThread(v7);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_2e5821d300d5386e466053e7c46b00cf_Traceguids);
  }
}
