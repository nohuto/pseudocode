/*
 * XREFs of TxfSynchronize @ 0x1C0149344
 * Callers:
 *     NtfsReleaseFileForCcFlush @ 0x1C001EEE0 (NtfsReleaseFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01CC210 (TxfSetupForDeferredAbortPriv.c)
 */

void __fastcall TxfSynchronize(__int64 a1, char a2)
{
  unsigned int v2; // r15d
  char v5; // si
  __int64 v6; // rdi
  char v7; // r12
  char v8; // r14
  char v9; // r13
  __int64 v10; // r10
  int v11; // edx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+10h]

  v2 = v18;
  v5 = a2;
  while ( 1 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0;
    v17 = 0LL;
    v9 = 0;
    if ( !v5 )
      NtfsAcquirePagingResourceExclusive(a1, a1, 1u);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 136LL), 1u);
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 24LL);
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 16);
      if ( (v11 & 0x80000) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 168);
        v13 = *(_QWORD *)(v12 + 280);
        if ( (*(_DWORD *)(v13 + 136) & 0x1000) != 0 && (v11 & 1) == 0 )
        {
          v2 = -1072037844;
          v8 = 1;
LABEL_20:
          v16 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 24) + 80LL);
          v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 24LL);
          v6 = v10;
          ExAcquireResourceExclusiveLite(v16, 1u);
          ++*(_DWORD *)(v6 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL));
          goto LABEL_10;
        }
        if ( *(_BYTE *)(v13 + 480) && (v11 & 1) == 0 || *(int *)(v13 + 488) < 0 && (v11 & 1) == 0 )
        {
          v7 = 1;
          goto LABEL_20;
        }
        v14 = *(_QWORD *)(v12 + 296);
        if ( (*(_DWORD *)(v14 + 4) & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x202) == 0x200 )
        {
          v9 = 1;
          goto LABEL_20;
        }
      }
    }
LABEL_10:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 136LL));
    if ( !v6 )
      break;
    NtfsReleasePagingResourcePriv(v15, a1);
    v5 = 0;
    if ( v7 )
    {
      KeWaitForSingleObject(
        (PVOID)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 280LL) + 24LL) + 448LL),
        Executive,
        0,
        0,
        0LL);
      if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 280LL) + 488LL) < 0 )
      {
        v8 = 1;
        v2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 280LL) + 488LL);
      }
    }
    if ( v8 )
      TxfSetupForDeferredAbortPriv(v6, v2, "TxfSynchronize", "TxfCallbacks.c", 8359);
    if ( v9 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(&v17, 0);
  }
  if ( a2 )
    NtfsReleasePagingResourcePriv(v15, a1);
}
