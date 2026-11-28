/*
 * XREFs of NtfsCompleteMdl @ 0x1C01B0B80
 * Callers:
 *     NtfsFsdRead @ 0x1C000EEF0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_d @ 0x1C0040D28 (WPP_SF_d.c)
 *     TxfLogPriorToWrite @ 0x1C0050894 (TxfLogPriorToWrite.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfMdlExceptionFilter @ 0x1C01B1370 (TxfMdlExceptionFilter.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, __int64 a2)
{
  int v4; // r13d
  LARGE_INTEGER *v5; // rdx
  _FILE_OBJECT *QuadPart; // r12
  int v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // r8
  __int64 v21; // r9
  int v23; // [rsp+40h] [rbp-A8h]
  __int64 v24; // [rsp+48h] [rbp-A0h] BYREF
  int v25; // [rsp+50h] [rbp-98h]
  __int64 v26; // [rsp+58h] [rbp-90h]
  __int64 v27; // [rsp+60h] [rbp-88h]
  __int64 v28; // [rsp+68h] [rbp-80h]
  signed __int64 v29; // [rsp+70h] [rbp-78h]
  LARGE_INTEGER *v30; // [rsp+78h] [rbp-70h]
  _FILE_OBJECT *v31; // [rsp+80h] [rbp-68h]
  LARGE_INTEGER *v32; // [rsp+88h] [rbp-60h]
  __int64 v33; // [rsp+90h] [rbp-58h]
  __int64 v34; // [rsp+98h] [rbp-50h]
  __int64 v35; // [rsp+A0h] [rbp-48h]
  char v36; // [rsp+100h] [rbp+18h] BYREF
  int v37; // [rsp+108h] [rbp+20h]

  v35 = a2;
  v28 = 0LL;
  v4 = 0;
  v37 = 0;
  v5 = *(LARGE_INTEGER **)(a2 + 184);
  v30 = v5;
  QuadPart = (_FILE_OBJECT *)v5[6].QuadPart;
  v31 = QuadPart;
  v7 = *(unsigned __int8 *)(a1 + 24);
  if ( v7 == 3 )
  {
    CcMdlReadComplete(QuadPart, *(PMDL *)(a2 + 8));
    goto LABEL_40;
  }
  if ( v7 != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_c631aae79cb43690548a1f5feb66acab_Traceguids, v7);
    }
    KeBugCheckEx(0x24u, 0xAC000506F3uLL, *(unsigned __int8 *)(a1 + 24), 0LL, 0LL);
  }
  v8 = 0LL;
  v25 = 0;
  v36 = 0;
  v26 = 0LL;
  v32 = v5;
  v9 = *((_QWORD *)QuadPart + 3);
  v33 = v9;
  v10 = v9;
  v28 = v9;
  if ( *(_QWORD *)(v9 + 16) )
  {
    v11 = *(__int64 **)(a2 + 8);
    v12 = v5[3].QuadPart;
    v27 = v12;
    v34 = v12;
    while ( v11 )
    {
      v8 = (unsigned int)(*((_DWORD *)v11 + 10) + v8);
      v25 = v8;
      v11 = (__int64 *)*v11;
    }
    v24 = v8;
    v29 = (v12 + v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v13 = v9;
    v14 = a1;
    if ( !*(_BYTE *)(v9 + 444) )
    {
      NtfsAcquirePagingResourceShared(a1, v9, 1u);
      if ( !*(_BYTE *)(v9 + 444) )
        goto LABEL_19;
      v15 = v9;
      if ( *(_WORD *)v9 != 1794 )
        v15 = *(_QWORD *)(v9 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 104));
      v13 = v9;
      v14 = a1;
    }
    NtfsAcquirePagingResourceExclusive(v14, v13, 1u);
LABEL_19:
    v16 = *(_QWORD *)(v9 + 512);
    if ( v16 )
    {
      if ( *(_DWORD *)(v9 + 240) == 128 )
      {
        v17 = *((_QWORD *)QuadPart + 5);
        if ( v17 == *(_QWORD *)(v9 + 272) + 16LL || *(_QWORD *)(v17 + 40) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 64) + 136LL), 1u);
          v18 = *(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL);
          if ( *(_QWORD *)(v18 + 24) )
          {
            v19 = TxfCurrentWritableVersion(*(_QWORD *)(v9 + 512), 1, 1);
            v26 = v19;
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
            v37 = 1;
            v23 = TxfLogPriorToWrite(a1, (__int64)QuadPart, v19, v27, v24, a2, 1, 0);
            if ( v19 )
              TxfDereferenceTxfVscb((volatile signed __int32 *)v19, 0, v20, 0);
            if ( v23 )
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 16) + 64LL) + 4LL) |= 0x2000u;
          }
          else
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144);
    if ( v29 > *(_QWORD *)(v9 + 40) )
      NtfsGetIoAtEof(a1, v9, v27, v29 - v27, 1, &v36);
    FsRtlReleaseHeaderMutex(v9 + 104, v9 + 144);
    v5 = v30;
    v4 = v37;
  }
  CcMdlWriteComplete(QuadPart, v5 + 3, *(PMDL *)(a2 + 8));
  if ( *(_QWORD *)(v9 + 16) )
  {
    if ( *(_WORD *)v9 != 1794 )
      v10 = *(_QWORD *)(v9 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 104));
  }
  if ( v4 && v24 )
    TxfDereferenceTransaction(&v24, 1);
LABEL_40:
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  LOBYTE(v21) = v35 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v21, 1);
  return 0LL;
}
