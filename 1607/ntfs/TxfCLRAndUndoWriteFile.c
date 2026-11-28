/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C01E5028
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01EB520 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, const CLFS_LSN *a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v7; // r12
  ULONG v8; // esi
  __int64 v9; // rdi
  ULONGLONG v10; // rbx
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
  __int64 v24; // r15
  int v25; // esi
  __int64 v26; // rdi
  ULONGLONG v27; // r9
  _QWORD *v28; // rdx
  __int64 v29; // r8
  char v30; // si
  _DWORD *PoolWithTag; // rax
  _DWORD *v32; // r15
  unsigned int v33; // ecx
  unsigned __int16 v34; // r13
  unsigned int v35; // edx
  int v36; // r12d
  BOOLEAN v37; // al
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rax
  ULONGLONG *v43; // rcx
  CLFS_LSN v44; // rbx
  ULONGLONG v45; // rax
  ULONGLONG **v46; // rdx
  CLFS_LSN v47; // rsi
  __int64 v48; // rcx
  __int64 v49; // rdx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  _QWORD *v52; // rdx
  char v53; // [rsp+50h] [rbp-F8h]
  NTSTATUS Status; // [rsp+54h] [rbp-F4h]
  BOOLEAN v55; // [rsp+59h] [rbp-EFh]
  char v56; // [rsp+5Ah] [rbp-EEh]
  __int64 v57; // [rsp+60h] [rbp-E8h]
  signed __int64 v58; // [rsp+68h] [rbp-E0h]
  int v59; // [rsp+74h] [rbp-D4h]
  PVOID v60; // [rsp+78h] [rbp-D0h] BYREF
  CLFS_LSN v61; // [rsp+80h] [rbp-C8h]
  PVOID P; // [rsp+88h] [rbp-C0h]
  ULONGLONG v63; // [rsp+90h] [rbp-B8h]
  PVOID Src; // [rsp+98h] [rbp-B0h] BYREF
  unsigned int v65; // [rsp+A0h] [rbp-A8h]
  int v66; // [rsp+A8h] [rbp-A0h]
  LARGE_INTEGER v67; // [rsp+B0h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-90h] BYREF
  PVOID v69; // [rsp+C0h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-80h] BYREF
  PVOID v71; // [rsp+D0h] [rbp-78h]
  _QWORD v72[2]; // [rsp+D8h] [rbp-70h] BYREF
  _DWORD *v73; // [rsp+E8h] [rbp-60h] BYREF
  int v74; // [rsp+F0h] [rbp-58h]
  __int64 v75; // [rsp+F8h] [rbp-50h]
  unsigned int v76; // [rsp+100h] [rbp-48h]
  __int64 v77[8]; // [rsp+108h] [rbp-40h] BYREF
  __int64 v82; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v82 = va_arg(va1, _QWORD);
  Src = 0LL;
  v53 = 0;
  Bcb = 0LL;
  v59 = 0;
  v55 = 0;
  v57 = 0LL;
  v7 = a3 + 128;
  v69 = 0LL;
  v61 = a2[26];
  v72[1] = v61.ullOffset;
  v63 = v61.ullOffset + 280;
  v8 = *(_DWORD *)(a3 + 152) << 12;
  v9 = *(unsigned int *)(a3 + 160);
  v67.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v82) = 0;
  v56 = 0;
  P = 0LL;
  v71 = 0LL;
  Status = TxfOpenFileCheckId(
             a1,
             (__int64)a2,
             a3,
             a3 + 80,
             (unsigned __int16 *)(a3 + 96),
             2,
             0,
             (__int64 *)va,
             v77,
             v72);
  if ( Status >= 0 && !(_BYTE)v82 )
  {
    v57 = *(_QWORD *)(v72[0] + 24LL);
    if ( (*(_BYTE *)a3 & 0x40) == 0
      || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v72[0] + 24LL) + 168LL) + 232LL)) )
    {
      v59 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v57 + 16), 1u);
      if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (a2[2].offset.idxRecord & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v57 + 512) + 24LL) |= 0x400u;
      if ( (a2[2].offset.idxRecord & 0x20) != 0 )
        TxfRebuildTxfStructuresForRecovery(a1, v57, a2, 0LL);
      if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
      {
        v56 = 1;
        Status = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v57, v7);
LABEL_88:
        v25 = 2097219;
        v26 = 0x800000041LL;
        v24 = 0x408000001LL;
        goto LABEL_89;
      }
      v10 = v63;
      v55 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v63 + 16LL), 1u);
      for ( i = 0; ; ++i )
      {
        v65 = i;
        if ( i >= 2 )
          break;
        v12 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v12 || v12 == *(_QWORD *)(*(_QWORD *)v63 + 168LL) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*(_QWORD *)v63 + 168LL);
          break;
        }
      }
      v53 = 1;
      if ( FileOffset.QuadPart + v8 > *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v53 = 0;
        goto LABEL_88;
      }
      CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v10 + 264LL), &FileOffset, v8, 0x41u, &Bcb, &Src);
      v13 = v9;
      v14 = *(LARGE_INTEGER *)(v57 + 32);
      if ( (unsigned __int64)(v67.QuadPart + v9) > v14.QuadPart )
      {
        if ( v67.QuadPart < v14.QuadPart )
        {
          LODWORD(v9) = v14.LowPart - v67.LowPart;
          v13 = v14.LowPart - v67.LowPart;
        }
        else
        {
          v53 = 0;
          LODWORD(v9) = 0;
          v13 = 0;
        }
      }
      for ( j = 0; j < v13; j += 512 )
      {
        v16 = v53;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)j >> 1)) != *(_WORD *)(v7 + 28) )
          v16 = 0;
        v53 = v16;
      }
      if ( !v53 )
        goto LABEL_88;
      NtfsCreateInternalAttributeStream(a1, v57, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v57 + 264), &v67, v9, 0, 0x43u, &v69, &v60);
      memmove(v60, Src, v13);
      v17 = 0;
      v66 = 0;
      for ( k = 0; k < v13; k += 512 )
      {
        if ( v13 - k <= 1 )
        {
          if ( P )
            *((_BYTE *)P + 2 * v17) = *((_BYTE *)v60 + k);
          *((_BYTE *)v60 + k) = *(_BYTE *)(v7 + 2LL * v17 + 36);
        }
        else
        {
          if ( P )
            *((_WORD *)P + v17) = *((_WORD *)v60 + ((unsigned __int64)k >> 1));
          *((_WORD *)v60 + ((unsigned __int64)k >> 1)) = *(_WORD *)(v7 + 2LL * v17 + 36);
        }
        v66 = ++v17;
      }
      v19 = ((unsigned int)v9 + v67.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v19 > *(_QWORD *)(v57 + 32) )
        v19 = *(_QWORD *)(v57 + 32);
      v58 = v19;
      if ( *(_QWORD *)(v57 + 40) >= v19 )
        goto LABEL_88;
      *(_DWORD *)(*(_QWORD *)(v57 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v57 + 512) + 24LL);
      if ( (*(_DWORD *)(v57 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3240588LL);
      v20 = *(_DWORD *)(v57 + 184);
      if ( (v20 & 0x20000) != 0 )
      {
        v21 = *(_QWORD *)(v57 + 448);
        if ( v21 < v58 )
        {
          v22 = (*(_DWORD *)(v57 + 184) & 0x200) == 0;
          goto LABEL_60;
        }
        if ( *(_QWORD *)(v57 + 40) > v58 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v57 + 272) + 16LL) && v58 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v23 = (v58 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v23 < v21 )
            {
              if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3240588LL);
              *(_QWORD *)(v57 + 448) = v23;
            }
            goto LABEL_64;
          }
          if ( (v20 & 0x200) == 0 )
            goto LABEL_63;
          v22 = v21 == v58;
LABEL_60:
          if ( !v22 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3240588LL);
LABEL_63:
          *(_QWORD *)(v57 + 448) = v58;
        }
      }
LABEL_64:
      *(_QWORD *)(v57 + 40) = v58;
      *(_QWORD *)(*(_QWORD *)(v57 + 512) + 96LL) = v58;
      *(_QWORD *)(*(_QWORD *)(v57 + 512) + 104LL) = *(_QWORD *)(v57 + 32);
      *(_DWORD *)(*(_QWORD *)(v57 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v57 + 512) + 24LL);
      goto LABEL_88;
    }
LABEL_87:
    Status = 0;
    goto LABEL_88;
  }
  if ( (a2[2].offset.idxRecord & 0x10) == 0 )
    goto LABEL_87;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28885, "Status", Status);
  v24 = 0x408000001LL;
  if ( Status == -1073741801 || (unsigned int)(Status + 1073741697) <= 0x22 && _bittest64(&v24, Status + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v25 = 2097219;
    v26 = 0x800000041LL;
    goto LABEL_84;
  }
  if ( Status == -1072037841 || Status == -1072037845 )
  {
    v25 = 2097219;
  }
  else
  {
    v25 = 2097219;
    if ( Status != -1073741496 && ((unsigned int)(Status + 1073741811) > 0x15 || !_bittest(&v25, Status + 1073741811)) )
    {
      v26 = 0x800000041LL;
      if ( ((unsigned int)(Status + 1073741667) > 0x23 || !_bittest64(&v26, Status + 1073741667))
        && Status != -1073741202
        && Status != -2147483626
        && Status != -1073741435 )
      {
        goto LABEL_84;
      }
      goto LABEL_82;
    }
  }
  v26 = 0x800000041LL;
LABEL_82:
  ++*((_DWORD *)TxfData + 4);
LABEL_84:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3240150LL);
  Status = -1073741566;
LABEL_89:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v69 )
    CcUnpinData(v69);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v59 )
    ExReleaseResourceLite(*(PERESOURCE *)(v57 + 16));
  if ( v55 )
  {
    v27 = v63;
    if ( a1 )
    {
      v28 = (_QWORD *)(a1 + 40);
      v29 = 2LL;
      do
      {
        if ( *v28 == *(_QWORD *)(*(_QWORD *)v27 + 168LL) )
          *v28 = 0LL;
        ++v28;
        --v29;
      }
      while ( v29 );
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v27 + 16LL));
  }
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    if ( Status < 0 || !v56 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29503, "Status", Status);
      if ( Status == -1073741801 || (unsigned int)(Status + 1073741697) <= 0x22 && _bittest64(&v24, Status + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( Status == -1072037841
             || Status == -1072037845
             || Status == -1073741496
             || (unsigned int)(Status + 1073741811) <= 0x15 && _bittest(&v25, Status + 1073741811)
             || (unsigned int)(Status + 1073741667) <= 0x23 && _bittest64(&v26, Status + 1073741667)
             || Status == -1073741202
             || Status == -2147483626
             || Status == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        if ( Status )
          NtfsStatusTraceAndDebugInternal(a1, Status, 3240769LL);
      }
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v53 )
    {
      v47 = v61;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v61.ullOffset + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 120LL) = *a4;
        v48 = *(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 104LL;
        v49 = *(_QWORD *)v48;
        v50 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48 || *v50 != v48 )
          __fastfail(3u);
        *v50 = v49;
        *(_QWORD *)(v49 + 8) = v50;
        v51 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 104LL);
        v52 = *(_QWORD **)(v47.ullOffset + 640);
        if ( *v52 != v47.ullOffset + 632 )
          __fastfail(3u);
        *v51 = v47.ullOffset + 632;
        v51[1] = v52;
        *v52 = v51;
        *(_QWORD *)(v47.ullOffset + 640) = v51;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v47.ullOffset + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 136LL));
    }
  }
  else
  {
    v30 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x31667854u);
    v32 = PoolWithTag;
    v71 = PoolWithTag;
    v33 = *(_DWORD *)(a3 + 64);
    if ( v33 > 0xB4 )
      v33 = 180;
    memmove(PoolWithTag, (const void *)a3, v33);
    v73 = v32;
    v74 = 180;
    v34 = 1;
    v35 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) - 8 + 8 * *(_DWORD *)(a3 + 152)) + 180;
    if ( v35 > 0xB4 )
    {
      v75 = a3 + 180;
      v76 = v35 - 180;
      v34 = 2;
    }
    v32[28] = 0;
    *(_WORD *)v32 = 65;
    v36 = 0;
    if ( (a2[2].offset.idxRecord & 0x20) == 0 )
      v36 = 4;
    if ( v57 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 136LL), 1u);
      v37 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 120LL));
      v38 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 136LL);
      if ( v37 )
      {
        ExReleaseResourceLite(v38);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v61.ullOffset + 24) + 856LL), Executive, 0, 0, 0LL);
        v30 = 1;
      }
      else
      {
        ExReleaseResourceLite(v38);
      }
    }
    v39 = TxfTransWriteLogArray((_DWORD)a2, (unsigned int)&v73, v34, v36, a1, 0, 0, 0, 0LL);
    if ( v30 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 120LL)) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 120LL) = v39;
        v40 = *(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 104LL;
        v41 = *(_QWORD *)v40;
        v42 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 || *v42 != v40 )
          __fastfail(3u);
        *v42 = v41;
        *(_QWORD *)(v41 + 8) = v42;
        v43 = (ULONGLONG *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 104LL);
        v44 = v61;
        v45 = v61.ullOffset + 632;
        v46 = *(ULONGLONG ***)(v61.ullOffset + 640);
        if ( *v46 != (ULONGLONG *)(v61.ullOffset + 632) )
          __fastfail(3u);
        *v43 = v45;
        v43[1] = (ULONGLONG)v46;
        *v46 = v43;
        *(_QWORD *)(v45 + 8) = v43;
      }
      else
      {
        v44 = v61;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v44.ullOffset + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v57 + 168) + 296LL) + 136LL));
    }
    ExFreePoolWithTag(v32, 0);
  }
}
