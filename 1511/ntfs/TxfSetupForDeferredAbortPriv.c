/*
 * XREFs of TxfSetupForDeferredAbortPriv @ 0x1C01CC210
 * Callers:
 *     TxfSynchronize @ 0x1C0149344 (TxfSynchronize.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     WPP_SF_sssdq_guid_q_guid_D @ 0x1C0046C88 (WPP_SF_sssdq_guid_q_guid_D.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 */

void __fastcall TxfSetupForDeferredAbortPriv(__int64 a1, int a2, const char *a3, const char *a4, int a5)
{
  __int64 v5; // rdi
  int v10; // eax
  __int64 *v11; // rdx
  __int64 v12; // rcx
  int v14; // [rsp+58h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 208);
  if ( (*(_DWORD *)(v5 + 128) & 2) != 0 )
  {
    TxfHardErrorFcn(0LL, v5, a2, 0x2823FDu);
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v10 = *(_DWORD *)(a1 + 16);
    if ( (v10 & 0x80000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    }
    else
    {
      if ( (v10 & 2) == 0 )
        TxfTransFreeze(a1, 49);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v14 = a2;
        WPP_SF_sssdq_guid_q_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          v5 + 672,
          "TxfSetupForDeferredAbortPriv",
          a3,
          a4,
          a5,
          v5,
          v5 + 672,
          a1,
          a1 + 256,
          v14);
      }
      *(_DWORD *)(a1 + 432) = a2;
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x80000u);
      *(_DWORD *)(a1 + 432) = a2;
      KeWaitForSingleObject(*(PVOID *)(v5 + 216), Executive, 0, 0, 0LL);
      if ( (*(_DWORD *)(v5 + 136) & 0x100000) == 0 )
      {
        ++*(_DWORD *)(a1 + 4);
        v11 = *(__int64 **)(v5 + 200);
        v12 = a1 + 416;
        *(_QWORD *)(a1 + 416) = v5 + 192;
        *(_QWORD *)(a1 + 424) = v11;
        if ( *v11 != v5 + 192 )
          __fastfail(3u);
        *v11 = v12;
        *(_QWORD *)(v5 + 200) = v12;
        *(_QWORD *)(a1 + 440) = v5 + 192;
        ++*(_DWORD *)(v5 + 208);
      }
      KeReleaseMutex(*(PRKMUTEX *)(v5 + 216), 0);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( (*(_DWORD *)(v5 + 136) & 0x100000) == 0 )
        TxfQueueDelayedRmWorkItem(v5);
    }
  }
}
