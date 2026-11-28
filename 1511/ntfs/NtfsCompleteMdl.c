/*
 * XREFs of NtfsCompleteMdl @ 0x1C0188468
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0001D48 (NtfsGetIoAtEof.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0038170 (WPP_SF_D.c)
 *     TxfLogPriorToWrite @ 0x1C00498B8 (TxfLogPriorToWrite.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfMdlExceptionFilter @ 0x1C01888B8 (TxfMdlExceptionFilter.c)
 *     TxfCleanupTransactionContextFromFcb @ 0x1C01D68D4 (TxfCleanupTransactionContextFromFcb.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, __int64 a2)
{
  int v4; // r15d
  LARGE_INTEGER *v5; // rdx
  _FILE_OBJECT *QuadPart; // r8
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 v11; // r13
  signed __int64 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r9
  int v23; // [rsp+40h] [rbp-98h]
  int v24; // [rsp+44h] [rbp-94h]
  __int64 v25; // [rsp+50h] [rbp-88h] BYREF
  __int64 v26; // [rsp+58h] [rbp-80h]
  int v27; // [rsp+60h] [rbp-78h]
  __int64 v28; // [rsp+68h] [rbp-70h]
  signed __int64 v29; // [rsp+70h] [rbp-68h]
  _FILE_OBJECT *v30; // [rsp+78h] [rbp-60h]
  LARGE_INTEGER *v31; // [rsp+80h] [rbp-58h]
  __int64 v32; // [rsp+88h] [rbp-50h]
  char v33; // [rsp+F0h] [rbp+18h] BYREF
  PFILE_OBJECT FileObject; // [rsp+F8h] [rbp+20h]

  v4 = 0;
  v23 = 0;
  v5 = *(LARGE_INTEGER **)(a2 + 184);
  QuadPart = (_FILE_OBJECT *)v5[6].QuadPart;
  FileObject = QuadPart;
  v30 = QuadPart;
  v7 = *(unsigned __int8 *)(a1 + 24);
  if ( v7 == 3 )
  {
    CcMdlReadComplete(QuadPart, *(PMDL *)(a2 + 8));
    goto LABEL_35;
  }
  if ( v7 != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4f6bad55ed4135a9bd766fb4250932b8_Traceguids, v7);
    }
    KeBugCheckEx(0x24u, 0xAC00050685uLL, *(unsigned __int8 *)(a1 + 24), 0LL, 0LL);
  }
  v8 = 0LL;
  v27 = 0;
  v33 = 0;
  v26 = 0LL;
  v31 = v5;
  v9 = *((_QWORD *)QuadPart + 3);
  v28 = v9;
  if ( *(_QWORD *)(v9 + 16) )
  {
    v10 = *(__int64 **)(a2 + 8);
    v11 = v5[3].QuadPart;
    v32 = v11;
    while ( v10 )
    {
      v8 = (unsigned int)(*((_DWORD *)v10 + 10) + v8);
      v27 = v8;
      v10 = (__int64 *)*v10;
    }
    v25 = (unsigned int)v8;
    v12 = ((unsigned int)v8 + v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v29 = v12;
    v13 = v9;
    if ( !*(_BYTE *)(v9 + 444) )
    {
      NtfsAcquirePagingResourceShared(v8, v9, 1u);
      if ( !*(_BYTE *)(v9 + 444) )
        goto LABEL_17;
      NtfsReleasePagingResourcePriv(v14, v9);
      v13 = v9;
    }
    NtfsAcquirePagingResourceExclusive(v8, v13, 1u);
LABEL_17:
    v15 = *(_QWORD *)(v9 + 512);
    if ( v15 )
    {
      if ( *(_DWORD *)(v9 + 240) == 128 )
      {
        v16 = *((_QWORD *)FileObject + 5);
        if ( v16 == *(_QWORD *)(v9 + 272) + 16LL || *(_QWORD *)(v16 + 40) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
          v17 = *(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL);
          if ( *(_QWORD *)(v17 + 24) )
          {
            v18 = TxfCurrentWritableVersion(*(_QWORD *)(v9 + 512), 1, 1);
            v26 = v18;
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
            v23 = 1;
            v24 = TxfLogPriorToWrite(a1, (__int64)FileObject, v18, v11, v25, a2, 1, 0);
            if ( v18 )
              TxfDereferenceTxfVscb(v18, 0, v19, 0);
            if ( v24 )
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
          }
          else
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(v9 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
    if ( v12 > *(_QWORD *)(v9 + 40) )
      NtfsGetIoAtEof(a1, v9, v11, v12 - v11, 1, &v33);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
    FsRtlReleaseHeaderMutex(v9 + 104);
    v4 = v23;
    v5 = v31;
  }
  CcMdlWriteComplete(FileObject, v5 + 3, *(PMDL *)(a2 + 8));
  if ( *(_QWORD *)(v9 + 16) )
    NtfsReleasePagingResourcePriv(v20, v9);
  if ( v4 )
    TxfCleanupTransactionContextFromFcb(v20, &v25);
LABEL_35:
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  LOBYTE(v21) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v21, 1);
  return 0LL;
}
