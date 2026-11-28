/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C01F5C38
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01FBDD8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v7; // r15
  ULONG v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned int i; // edx
  __int64 v12; // rcx
  DWORD v13; // ebx
  LARGE_INTEGER v14; // r8
  DWORD j; // edx
  char v16; // al
  unsigned int v17; // r10d
  DWORD k; // r8d
  signed __int64 v19; // rdx
  int v20; // r9d
  signed __int64 v21; // r8
  bool v22; // zf
  signed __int64 v23; // rdi
  __int64 v24; // r14
  __int64 v25; // rsi
  int v26; // edi
  unsigned int m; // edx
  char v28; // si
  _DWORD *PoolWithTag; // rax
  _DWORD *v30; // r14
  unsigned int v31; // ecx
  unsigned int v32; // edx
  ULONG v33; // r12d
  ULONG v34; // r15d
  BOOLEAN v35; // al
  struct _ERESOURCE *v36; // rcx
  CLFS_LSN v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rdx
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  _QWORD *v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // rcx
  __int64 v47; // rdx
  _QWORD *v48; // rax
  _QWORD *v49; // rcx
  _QWORD *v50; // rdx
  char v51; // [rsp+50h] [rbp-F8h]
  NTSTATUS Status; // [rsp+54h] [rbp-F4h]
  BOOLEAN v53; // [rsp+59h] [rbp-EFh]
  char v54; // [rsp+5Ah] [rbp-EEh]
  __int64 v55; // [rsp+60h] [rbp-E8h]
  __int64 v56; // [rsp+68h] [rbp-E0h]
  signed __int64 v57; // [rsp+70h] [rbp-D8h]
  int v58; // [rsp+7Ch] [rbp-CCh]
  PVOID v59; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+88h] [rbp-C0h]
  PVOID P; // [rsp+90h] [rbp-B8h]
  PVOID Src; // [rsp+98h] [rbp-B0h] BYREF
  unsigned int v63; // [rsp+A0h] [rbp-A8h]
  int v64; // [rsp+A8h] [rbp-A0h]
  LARGE_INTEGER v65; // [rsp+B0h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-90h] BYREF
  PVOID v67; // [rsp+C0h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-80h] BYREF
  _DWORD *v69; // [rsp+D0h] [rbp-78h]
  _QWORD v70[2]; // [rsp+D8h] [rbp-70h] BYREF
  CLFS_WRITE_ENTRY v71; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v72; // [rsp+F8h] [rbp-50h]
  unsigned int v73; // [rsp+100h] [rbp-48h]
  __int64 v74[8]; // [rsp+108h] [rbp-40h] BYREF
  __int64 v78; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v78 = va_arg(va1, _QWORD);
  Src = 0LL;
  v51 = 0;
  Bcb = 0LL;
  v58 = 0;
  v53 = 0;
  v55 = 0LL;
  v7 = a3 + 128;
  v67 = 0LL;
  v60 = *(_QWORD *)(a2 + 208);
  v70[1] = v60;
  v56 = v60 + 280;
  v8 = *(_DWORD *)(a3 + 152) << 12;
  v9 = *(unsigned int *)(a3 + 160);
  v65.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v78) = 0;
  v54 = 0;
  P = 0LL;
  v69 = 0LL;
  Status = TxfOpenFileCheckId(a1, a2, a3, a3 + 80, (unsigned __int16 *)(a3 + 96), 2, 0, (__int64 *)va, v74, v70);
  if ( Status >= 0 && !(_BYTE)v78 )
  {
    v55 = *(_QWORD *)(v70[0] + 24LL);
    if ( (*(_BYTE *)a3 & 0x40) == 0
      || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v70[0] + 24LL) + 168LL) + 240LL)) )
    {
      v58 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v55 + 16), 1u);
      if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v55 + 512) + 24LL) |= 0x400u;
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        TxfRebuildTxfStructuresForRecovery(a1, v55, a2, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
      {
        v54 = 1;
        Status = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v55, v7);
        goto LABEL_87;
      }
      v10 = v56;
      v53 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v56 + 16LL), 1u);
      for ( i = 0; ; ++i )
      {
        v63 = i;
        if ( i >= 2 )
          break;
        v12 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v12 || v12 == *(_QWORD *)(*(_QWORD *)v56 + 168LL) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*(_QWORD *)v56 + 168LL);
          break;
        }
      }
      v51 = 1;
      if ( FileOffset.QuadPart + v8 > *(_QWORD *)(*(_QWORD *)v56 + 40LL) )
      {
        v51 = 0;
LABEL_88:
        v25 = 0x800000041LL;
        v26 = 2097219;
        v24 = 0x408000001LL;
        goto LABEL_89;
      }
      CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v56 + 264LL), &FileOffset, v8, 0x41u, &Bcb, &Src);
      v13 = v9;
      v14 = *(LARGE_INTEGER *)(v55 + 32);
      if ( (unsigned __int64)(v65.QuadPart + v9) > v14.QuadPart )
      {
        if ( v65.QuadPart < v14.QuadPart )
        {
          LODWORD(v9) = v14.LowPart - v65.LowPart;
          v13 = v14.LowPart - v65.LowPart;
        }
        else
        {
          v51 = 0;
          LODWORD(v9) = 0;
          v13 = 0;
        }
      }
      for ( j = 0; j < v13; j += 512 )
      {
        v16 = v51;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)j >> 1)) != *(_WORD *)(v7 + 28) )
          v16 = 0;
        v51 = v16;
      }
      if ( !v51 )
        goto LABEL_87;
      NtfsCreateInternalAttributeStream(a1, v55, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v55 + 264), &v65, v9, 0, 0x43u, &v67, &v59);
      memmove(v59, Src, v13);
      v17 = 0;
      v64 = 0;
      for ( k = 0; k < v13; k += 512 )
      {
        if ( v13 - k <= 1 )
        {
          if ( P )
            *((_BYTE *)P + 2 * v17) = *((_BYTE *)v59 + k);
          *((_BYTE *)v59 + k) = *(_BYTE *)(v7 + 2LL * v17 + 36);
        }
        else
        {
          if ( P )
            *((_WORD *)P + v17) = *((_WORD *)v59 + ((unsigned __int64)k >> 1));
          *((_WORD *)v59 + ((unsigned __int64)k >> 1)) = *(_WORD *)(v7 + 2LL * v17 + 36);
        }
        v64 = ++v17;
      }
      v19 = ((unsigned int)v9 + v65.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v19 > *(_QWORD *)(v55 + 32) )
        v19 = *(_QWORD *)(v55 + 32);
      v57 = v19;
      if ( *(_QWORD *)(v55 + 40) >= v19 )
      {
LABEL_87:
        v10 = v56;
        goto LABEL_88;
      }
      *(_DWORD *)(*(_QWORD *)(v55 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v55 + 512) + 24LL);
      if ( (*(_DWORD *)(v55 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3240521LL);
      v20 = *(_DWORD *)(v55 + 184);
      if ( (v20 & 0x20000) != 0 )
      {
        v21 = *(_QWORD *)(v55 + 448);
        if ( v21 < v57 )
        {
          v22 = (*(_DWORD *)(v55 + 184) & 0x200) == 0;
          goto LABEL_59;
        }
        if ( *(_QWORD *)(v55 + 40) > v57 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v55 + 272) + 16LL) && v57 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v23 = (v57 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v23 < v21 )
            {
              if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3240521LL);
              *(_QWORD *)(v55 + 448) = v23;
            }
            goto LABEL_63;
          }
          if ( (v20 & 0x200) == 0 )
            goto LABEL_62;
          v22 = v21 == v57;
LABEL_59:
          if ( !v22 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3240521LL);
LABEL_62:
          *(_QWORD *)(v55 + 448) = v57;
        }
      }
LABEL_63:
      *(_QWORD *)(v55 + 40) = v57;
      *(_QWORD *)(*(_QWORD *)(v55 + 512) + 96LL) = v57;
      *(_QWORD *)(*(_QWORD *)(v55 + 512) + 104LL) = *(_QWORD *)(v55 + 32);
      *(_DWORD *)(*(_QWORD *)(v55 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v55 + 512) + 24LL);
      goto LABEL_87;
    }
LABEL_86:
    Status = 0;
    goto LABEL_87;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    goto LABEL_86;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28818, "Status", Status);
  v24 = 0x408000001LL;
  if ( Status == -1073741801 || (unsigned int)(Status + 1073741697) <= 0x22 && _bittest64(&v24, Status + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v25 = 0x800000041LL;
    v26 = 2097219;
    goto LABEL_83;
  }
  if ( Status == -1072037845 || Status == -1073741202 || Status == -1073741435 || Status == -1073741496 )
  {
    v25 = 0x800000041LL;
  }
  else
  {
    v25 = 0x800000041LL;
    if ( (unsigned int)(Status + 1073741667) > 0x23 || !_bittest64(&v25, Status + 1073741667) )
    {
      v26 = 2097219;
      if ( ((unsigned int)(Status + 1073741811) > 0x15 || !_bittest(&v26, Status + 1073741811))
        && Status != -2147483626
        && Status != -1072037841 )
      {
        goto LABEL_83;
      }
      goto LABEL_81;
    }
  }
  v26 = 2097219;
LABEL_81:
  ++*((_DWORD *)TxfData + 4);
LABEL_83:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3240083LL);
  Status = -1073741566;
  v10 = v56;
LABEL_89:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v67 )
    CcUnpinData(v67);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v58 )
    ExReleaseResourceLite(*(PERESOURCE *)(v55 + 16));
  if ( v53 )
  {
    if ( a1 )
    {
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*(_QWORD *)v10 + 168LL) )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v10 + 16LL));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( Status < 0 || !v54 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29436, "Status", Status);
      if ( Status == -1073741801 || (unsigned int)(Status + 1073741697) <= 0x22 && _bittest64(&v24, Status + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( Status == -1072037845
             || Status == -1073741202
             || Status == -1073741435
             || Status == -1073741496
             || (unsigned int)(Status + 1073741667) <= 0x23 && _bittest64(&v25, Status + 1073741667)
             || (unsigned int)(Status + 1073741811) <= 0x15 && _bittest(&v26, Status + 1073741811)
             || Status == -2147483626
             || Status == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3240702LL);
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v51 )
    {
      v45 = v60;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v60 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 120LL) = *a4;
        v46 = *(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 104LL;
        v47 = *(_QWORD *)v46;
        v48 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v46 + 8LL) != v46 || *v48 != v46 )
          __fastfail(3u);
        *v48 = v47;
        *(_QWORD *)(v47 + 8) = v48;
        v49 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 104LL);
        v50 = *(_QWORD **)(v45 + 640);
        if ( *v50 != v45 + 632 )
          __fastfail(3u);
        *v49 = v45 + 632;
        v49[1] = v50;
        *v50 = v49;
        *(_QWORD *)(v45 + 640) = v49;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v45 + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 136LL));
    }
  }
  else
  {
    v28 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x31667854u);
    v30 = PoolWithTag;
    v69 = PoolWithTag;
    v31 = *(_DWORD *)(a3 + 64);
    if ( v31 > 0xB4 )
      v31 = 180;
    memmove(PoolWithTag, (const void *)a3, v31);
    v71.Buffer = v30;
    v71.ByteLength = 180;
    v32 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v33 = 1;
    if ( v32 > 0xB4 )
    {
      v72 = a3 + 180;
      v73 = v32 - 180;
      v33 = 2;
    }
    v30[28] = 0;
    *(_WORD *)v30 = 65;
    v34 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v34 = 4;
    if ( v55 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 136LL), 1u);
      v35 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 120LL));
      v36 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 136LL);
      if ( v35 )
      {
        ExReleaseResourceLite(v36);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v60 + 24) + 856LL), Executive, 0, 0, 0LL);
        v28 = 1;
      }
      else
      {
        ExReleaseResourceLite(v36);
      }
    }
    v37 = TxfTransWriteLogArray(a2, &v71, v33, v34, a1, 0, 0, 0, 0LL);
    if ( v28 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 120LL) = v37;
        v38 = *(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 104LL;
        v39 = *(_QWORD *)v38;
        v40 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != v38 || *v40 != v38 )
          __fastfail(3u);
        *v40 = v39;
        *(_QWORD *)(v39 + 8) = v40;
        v41 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 104LL);
        v42 = v60;
        v43 = v60 + 632;
        v44 = *(_QWORD **)(v60 + 640);
        if ( *v44 != v60 + 632 )
          __fastfail(3u);
        *v41 = v43;
        v41[1] = v44;
        *v44 = v41;
        *(_QWORD *)(v43 + 8) = v41;
      }
      else
      {
        v42 = v60;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v42 + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v55 + 168) + 304LL) + 136LL));
    }
    ExFreePoolWithTag(v30, 0);
  }
}
