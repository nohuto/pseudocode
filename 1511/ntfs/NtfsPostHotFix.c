/*
 * XREFs of NtfsPostHotFix @ 0x1C003B42C
 * Callers:
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C00249E0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0039F28 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r14
  __int64 v6; // r15
  const GUID *v8; // rsi
  void *v9; // rbx
  char *v11; // rdi
  __int64 v12; // rcx
  char *v13; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 184);
  v6 = a4;
  v8 = 0LL;
  v13 = 0LL;
  v9 = *(void **)(v4 + 48);
  NtfsInitializeIrpContext(a1, 0, 0, (void **)&v13);
  v11 = v13;
  if ( v13 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)v13 + 3) & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids, v9);
    }
    ObfReferenceObject(v9);
    *((_QWORD *)v11 + 9) = v9;
    *((_QWORD *)v11 + 60) = *a2;
    *((_QWORD *)v11 + 61) = a3;
    *((_QWORD *)v11 + 62) = v6;
    NtfsSetIrpContextVcb((__int64)v11, *(_QWORD *)(v4 + 40) + 336LL);
    memset(v11 + 112, 0, 0x20uLL);
    *((_QWORD *)v11 + 17) = v11;
    *((_QWORD *)v11 + 16) = NtfsPerformHotFix;
    *((_QWORD *)v11 + 14) = 0LL;
    if ( (int)IoGetActivityIdIrp(a1, v11 + 88) >= 0 )
      v8 = (const GUID *)(v11 + 88);
    *((_QWORD *)v11 + 10) = v8;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v12, &WORKITEM_QUEUE, v8, v11, 4);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 112), CriticalWorkQueue);
  }
}
