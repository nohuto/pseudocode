/*
 * XREFs of NtfsPostHotFix @ 0x1C004021C
 * Callers:
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C002B260 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003FB54 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r15
  const GUID *v5; // rsi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v8; // r12
  void *v10; // r14
  char *v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-48h]
  char *v15; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+78h] [rbp+10h]

  v16 = a2;
  v4 = *(_QWORD *)(a1 + 184);
  v5 = 0LL;
  CurrentThread = *(struct _KTHREAD **)(a1 + 152);
  v8 = a4;
  v15 = 0LL;
  v10 = *(void **)(v4 + 48);
  if ( !CurrentThread )
    CurrentThread = KeGetCurrentThread();
  NtfsInitializeIrpContext(a1, 0, 0, (void **)&v15);
  v11 = v15;
  if ( v15 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)v15 + 3) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
        v10);
    }
    ObfReferenceObject(v10);
    v12 = v16;
    *((_QWORD *)v11 + 9) = v10;
    *((_QWORD *)v11 + 60) = *v12;
    *((_QWORD *)v11 + 61) = a3;
    *((_QWORD *)v11 + 62) = v8;
    *((_QWORD *)v11 + 67) = CurrentThread;
    *((_DWORD *)v11 + 136) = *(_DWORD *)(a1 + 48);
    if ( CurrentThread )
      ObfReferenceObject(CurrentThread);
    NtfsSetIrpContextVcb((__int64)v11, *(_QWORD *)(v4 + 40) + 336LL);
    memset(v11 + 112, 0, 0x20uLL);
    *((_QWORD *)v11 + 17) = v11;
    *((_QWORD *)v11 + 16) = NtfsPerformHotFix;
    *((_QWORD *)v11 + 14) = 0LL;
    if ( (int)IoGetActivityIdIrp(a1, v11 + 88) >= 0 )
      v5 = (const GUID *)(v11 + 88);
    *((_QWORD *)v11 + 10) = v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v14 = 4;
      McTemplateK0pq(v13, &WORKITEM_QUEUE, v5, v11, v14);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 112), CriticalWorkQueue);
  }
}
