/*
 * XREFs of NtfsCompleteMdl @ 0x1C019DA68
 * Callers:
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C00399E4 (WPP_SF_D.c)
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfMdlExceptionFilter @ 0x1C019DF54 (TxfMdlExceptionFilter.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, __int64 a2)
{
  int v4; // r13d
  LARGE_INTEGER *v5; // rdx
  _FILE_OBJECT *QuadPart; // r8
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rdx
  signed __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r13
  __int64 v21; // r9
  int v23; // [rsp+40h] [rbp-A8h]
  __int64 v24; // [rsp+48h] [rbp-A0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp-98h]
  int v26; // [rsp+58h] [rbp-90h]
  __int64 v27; // [rsp+60h] [rbp-88h]
  __int64 v28; // [rsp+68h] [rbp-80h]
  __int64 v29; // [rsp+70h] [rbp-78h]
  signed __int64 v30; // [rsp+78h] [rbp-70h]
  LARGE_INTEGER *v31; // [rsp+80h] [rbp-68h]
  _FILE_OBJECT *v32; // [rsp+88h] [rbp-60h]
  LARGE_INTEGER *v33; // [rsp+90h] [rbp-58h]
  __int64 v34; // [rsp+98h] [rbp-50h]
  __int64 v35; // [rsp+A0h] [rbp-48h]
  char v36; // [rsp+100h] [rbp+18h] BYREF
  int v37; // [rsp+108h] [rbp+20h]

  v29 = 0LL;
  v4 = 0;
  v37 = 0;
  v5 = *(LARGE_INTEGER **)(a2 + 184);
  v31 = v5;
  QuadPart = (_FILE_OBJECT *)v5[6].QuadPart;
  FileObject = QuadPart;
  v32 = QuadPart;
  v7 = *(unsigned __int8 *)(a1 + 24);
  if ( v7 == 3 )
  {
    CcMdlReadComplete(QuadPart, *(PMDL *)(a2 + 8));
  }
  else
  {
    if ( v7 != 4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_6d010a4f0eeb3c6821a9419416abfcab_Traceguids,
          v7);
      }
      KeBugCheckEx(0x24u, 0xAC000506C4uLL, *(unsigned __int8 *)(a1 + 24), 0LL, 0LL);
    }
    v8 = 0LL;
    v26 = 0;
    v36 = 0;
    v27 = 0LL;
    v33 = v5;
    v9 = *((_QWORD *)QuadPart + 3);
    v34 = v9;
    v10 = v9;
    v29 = v9;
    if ( *(_QWORD *)(v9 + 16) )
    {
      v11 = *(__int64 **)(a2 + 8);
      v12 = v5[3].QuadPart;
      v28 = v12;
      v35 = v12;
      while ( v11 )
      {
        v8 = (unsigned int)(*((_DWORD *)v11 + 10) + v8);
        v26 = v8;
        v11 = (__int64 *)*v11;
      }
      v24 = (unsigned int)v8;
      v13 = ((unsigned int)v8 + v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v30 = v13;
      if ( *(_BYTE *)(v9 + 444) )
      {
        NtfsAcquirePagingResourceExclusive(v8, v9, 1u);
      }
      else
      {
        NtfsAcquirePagingResourceShared(v8, v9, 1u);
        if ( *(_BYTE *)(v9 + 444) )
        {
          v15 = v9;
          if ( *(_WORD *)v9 != 1794 )
            v15 = *(_QWORD *)(v9 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v15 + 104));
          NtfsAcquirePagingResourceExclusive(v16, v9, 1u);
        }
      }
      v17 = *(_QWORD *)(v9 + 512);
      if ( v17 )
      {
        if ( *(_DWORD *)(v9 + 240) == 128 )
        {
          v18 = *((_QWORD *)FileObject + 5);
          if ( v18 == *(_QWORD *)(v9 + 272) + 16LL || *(_QWORD *)(v18 + 40) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v17 + 64) + 136LL), 1u);
            v19 = *(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL);
            if ( *(_QWORD *)(v19 + 24) )
            {
              v20 = TxfCurrentWritableVersion(*(_QWORD *)(v9 + 512), 1, 1);
              v27 = v20;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
              v37 = 1;
              v23 = TxfLogPriorToWrite(a1, (__int64)FileObject, v20, v28, v24, a2, 1, 0);
              if ( v20 )
                TxfDereferenceTxfVscb(v20, 0, v14, 0);
              if ( v23 )
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 64LL) + 4LL) |= 0x2000u;
              v13 = v30;
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
            }
          }
        }
      }
      FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144, v14);
      if ( v13 > *(_QWORD *)(v9 + 40) )
        NtfsGetIoAtEof(a1, v9, v28, v13 - v28, 1, &v36);
      FsRtlReleaseHeaderMutex(v9 + 104, v9 + 144);
      v5 = v31;
      v4 = v37;
    }
    CcMdlWriteComplete(FileObject, v5 + 3, *(PMDL *)(a2 + 8));
    if ( *(_QWORD *)(v9 + 16) )
    {
      if ( *(_WORD *)v9 != 1794 )
        v10 = *(_QWORD *)(v9 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 104));
    }
    if ( v4 && v24 )
      TxfDereferenceTransaction(&v24, 1);
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  LOBYTE(v21) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v21, 1);
  return 0LL;
}
