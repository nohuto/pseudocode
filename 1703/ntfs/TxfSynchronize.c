/*
 * XREFs of TxfSynchronize @ 0x1C01EAFB0
 * Callers:
 *     NtfsReleaseFileForCcFlush @ 0x1C0020D90 (NtfsReleaseFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01E9848 (TxfSetupForDeferredAbortPriv.c)
 */

void __fastcall TxfSynchronize(__int64 a1, char a2)
{
  int v2; // r15d
  char v3; // si
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r12
  char v7; // r14
  char v8; // r13
  __int64 v9; // r10
  int v10; // edx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+10h]

  LOBYTE(v17) = a2;
  v2 = v17;
  v3 = a2;
  v4 = a1;
  while ( 1 )
  {
    v5 = 0LL;
    v6 = 0;
    v7 = 0;
    v16 = 0LL;
    v8 = 0;
    if ( !v3 )
      NtfsAcquirePagingResourceExclusive(a1, v4, 1u);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL), 1u);
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 24LL);
    if ( v9 )
    {
      v10 = *(_DWORD *)(v9 + 16);
      if ( (v10 & 0x80000) == 0 )
      {
        v11 = *(_QWORD *)(v4 + 168);
        v12 = *(_QWORD *)(v11 + 288);
        if ( (*(_DWORD *)(v12 + 136) & 0x1000) != 0 && (v10 & 1) == 0 )
        {
          v2 = -1072037844;
          v7 = 1;
LABEL_16:
          v14 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 24) + 80LL);
          v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 24LL);
          v5 = v9;
          ExAcquireResourceExclusiveLite(v14, 1u);
          ++*(_DWORD *)(v5 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL));
          goto LABEL_17;
        }
        if ( *(_BYTE *)(v12 + 480) && (v10 & 1) == 0 || *(int *)(v12 + 488) < 0 && (v10 & 1) == 0 )
        {
          v6 = 1;
          goto LABEL_16;
        }
        v13 = *(_QWORD *)(v11 + 304);
        if ( (*(_DWORD *)(v13 + 4) & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x202) == 0x200 )
        {
          v8 = 1;
          goto LABEL_16;
        }
      }
    }
LABEL_17:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 136LL));
    if ( !v5 )
      break;
    v15 = v4;
    if ( *(_WORD *)v4 != 1794 )
      v15 = *(_QWORD *)(v4 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 104));
    v3 = 0;
    if ( v6 )
    {
      KeWaitForSingleObject(
        (PVOID)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 288LL) + 24LL) + 448LL),
        Executive,
        0,
        0,
        0LL);
      if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 288LL) + 488LL) < 0 )
      {
        v7 = 1;
        v2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 288LL) + 488LL);
      }
    }
    if ( v7 )
      TxfSetupForDeferredAbortPriv(v5, v2, "TxfSynchronize", "TxfCallbacks.c", 8367);
    if ( v8 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(&v16, 0);
  }
  if ( (_BYTE)v17 )
  {
    if ( *(_WORD *)v4 != 1794 )
      v4 = *(_QWORD *)(v4 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 104));
  }
}
