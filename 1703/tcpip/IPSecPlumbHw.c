/*
 * XREFs of IPSecPlumbHw @ 0x1C02256B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C017FDF0 (IPSecIsRunningOnXboxOne.c)
 *     WPP_SF_DDd @ 0x1C0180480 (WPP_SF_DDd_ea_1C0180480.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecTraceSaV4 @ 0x1C0224588 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C0224870 (IPSecTraceSaV6.c)
 *     IPSecDeRefOffloadParams @ 0x1C0225138 (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C0225164 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C0226E78 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0228464 (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  __int64 v1; // rdi
  volatile signed __int32 **v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rbp
  bool v7; // zf
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int32 v10; // edx
  int v11; // r12d
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-68h]
  int v18; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF
  volatile signed __int32 *v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 *v22; // [rsp+A0h] [rbp+18h] BYREF

  v1 = *a1;
  v2 = (volatile signed __int32 **)(a1 + 4);
  v3 = a1[4];
  v4 = 0LL;
  v5 = 0LL;
  v22 = a1;
  v20 = 0LL;
  v7 = *(_DWORD *)(v1 + 828) == 1;
  v8 = *(_QWORD *)(v3 + 16);
  v21 = (volatile signed __int32 *)v1;
  if ( v7 )
  {
    v9 = IPSecTaskOffloadAddSa(a1[2], v8, *(_BYTE *)(v3 + 32), *(_DWORD *)(v8 + 64), (__int64)&v20);
    v4 = v20;
    v5 = v9;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 456), &LockHandle);
  v11 = *(_DWORD *)(v1 + 828);
  *(_DWORD *)(v1 + 824) = *((_DWORD *)a1 + 6);
  if ( v5 || v11 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v18 = WfpErrorToNtStatus(v5);
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v8 + 56) + 8LL);
      WPP_SF_DDd(
        *(_QWORD *)(v12 + 24),
        0xFu,
        (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
        *(_DWORD *)(v1 + 216),
        v17,
        v18);
    }
    if ( *(_DWORD *)(v1 + 120) == 4 )
      IPSecTraceSaV4(v1, v10);
    else
      IPSecTraceSaV6(v1);
    *(_DWORD *)(v1 + 828) = 4;
    if ( v11 == 1 )
    {
      IPSecDeRefOffloadParams(v13, (volatile signed __int32 **)(v1 + 856));
      *(_QWORD *)(*(_QWORD *)(v1 + 856) + 8LL) = 0LL;
      *(_QWORD *)(v1 + 856) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 68));
    if ( *(_DWORD *)(v1 + 120) == 4 )
      _InterlockedIncrement(&dword_1C01E0E38);
    else
      _InterlockedIncrement(&dword_1C01E0E3C);
  }
  else
  {
    *(_DWORD *)(v1 + 828) = 2;
    *(_QWORD *)(v1 + 832) = *(_QWORD *)(v8 + 48);
    *(_QWORD *)(*(_QWORD *)(v1 + 856) + 8LL) = v4;
    *(_DWORD *)(*(_QWORD *)(v1 + 856) + 24LL) = *(_DWORD *)(v8 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v8 + 56) + 8LL);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
        *(_DWORD *)(v1 + 216),
        v17);
    }
    if ( *(_DWORD *)(v1 + 120) == 4 )
      IPSecTraceSaV4(v1, v10);
    else
      IPSecTraceSaV6(v1);
    _InterlockedIncrement(&dword_1C01E0D58);
    if ( *(_DWORD *)(v1 + 120) == 4 )
      _InterlockedIncrement(&dword_1C01E0E30);
    else
      _InterlockedIncrement(&dword_1C01E0E34);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v21);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v14, v2);
  *v2 = 0LL;
  IPSecDeRefSa(v15, &v21);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v22, (PVOID *)a1 + 2);
}
