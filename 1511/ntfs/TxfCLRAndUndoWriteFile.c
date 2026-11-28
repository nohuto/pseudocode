/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C01D5A98
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C004B5B8 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01DBD30 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v7; // rdi
  ULONG v8; // esi
  __int64 v9; // r15
  int v10; // ebx
  __int64 v11; // r13
  unsigned int i; // edx
  __int64 v13; // rcx
  DWORD v14; // esi
  LARGE_INTEGER v15; // rdx
  DWORD v16; // edx
  signed __int64 v17; // r13
  char v18; // al
  unsigned int v19; // r10d
  DWORD j; // r8d
  signed __int64 v21; // rdx
  signed __int64 *v22; // r15
  __int64 v23; // rsi
  signed __int64 v24; // rdx
  __int64 v25; // r12
  __int64 v26; // r15
  int v27; // esi
  __int64 v28; // r10
  unsigned int k; // edx
  char v30; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v32; // r12
  unsigned int v33; // ecx
  unsigned __int16 v34; // r13
  unsigned int v35; // edx
  int v36; // ebx
  BOOLEAN v37; // al
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rax
  _QWORD *v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rax
  _QWORD *v46; // rdx
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rdx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  _QWORD *v52; // rdx
  char v53; // [rsp+50h] [rbp-F8h]
  BOOLEAN v54; // [rsp+52h] [rbp-F6h]
  char v55; // [rsp+53h] [rbp-F5h]
  NTSTATUS Status; // [rsp+54h] [rbp-F4h]
  int v57; // [rsp+58h] [rbp-F0h]
  PVOID v58; // [rsp+70h] [rbp-D8h] BYREF
  PVOID P; // [rsp+78h] [rbp-D0h]
  __int64 v60; // [rsp+80h] [rbp-C8h]
  __int64 v61; // [rsp+88h] [rbp-C0h]
  signed __int64 v62; // [rsp+90h] [rbp-B8h]
  PVOID Src; // [rsp+98h] [rbp-B0h] BYREF
  PVOID v64; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned int v65; // [rsp+A8h] [rbp-A0h]
  int v66; // [rsp+ACh] [rbp-9Ch]
  PVOID Bcb; // [rsp+B0h] [rbp-98h] BYREF
  LARGE_INTEGER v68; // [rsp+B8h] [rbp-90h] BYREF
  PVOID v69; // [rsp+C0h] [rbp-88h]
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-78h]
  __int64 v72; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-68h] BYREF
  _DWORD *v74; // [rsp+E8h] [rbp-60h] BYREF
  int v75; // [rsp+F0h] [rbp-58h]
  __int64 v76; // [rsp+F8h] [rbp-50h]
  unsigned int v77; // [rsp+100h] [rbp-48h]
  __int64 v82; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v82 = va_arg(va1, _QWORD);
  Src = 0LL;
  v53 = 0;
  Bcb = 0LL;
  v57 = 0;
  v54 = 0;
  v7 = 0LL;
  v62 = a3 + 128;
  v64 = 0LL;
  v60 = *(_QWORD *)(a2 + 208);
  v71 = v60;
  v61 = v60 + 280;
  v8 = *(_DWORD *)(a3 + 152) << 12;
  v9 = *(unsigned int *)(a3 + 160);
  v68.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v82) = 0;
  v55 = 0;
  P = 0LL;
  v69 = 0LL;
  v10 = TxfOpenFileCheckId(a1, a2, a3, a3 + 80, (unsigned __int16 *)(a3 + 96), 2, 0, (__int64 *)va, &v72, &v73);
  Status = v10;
  if ( v10 >= 0 && !(_BYTE)v82 )
  {
    v7 = *(_QWORD *)(v73 + 24);
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v7 + 168) + 232LL)) )
    {
      v57 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 16), 1u);
      if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL) |= 0x400u;
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        TxfRebuildTxfStructuresForRecovery(a1, v7, a2, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
      {
        v55 = 1;
        v10 = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v7, v62);
        Status = v10;
      }
      else
      {
        v11 = v61;
        v54 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v61 + 16LL), 1u);
        for ( i = 0; ; ++i )
        {
          v65 = i;
          if ( i >= 2 )
            break;
          v13 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v13 || v13 == *(_QWORD *)(*(_QWORD *)v61 + 168LL) )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*(_QWORD *)v61 + 168LL);
            break;
          }
        }
        v53 = 1;
        if ( FileOffset.QuadPart + v8 <= *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
        {
          CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v11 + 264LL), &FileOffset, v8, 0x41u, &Bcb, &Src);
          v14 = v9;
          v15 = *(LARGE_INTEGER *)(v7 + 32);
          if ( (unsigned __int64)(v68.QuadPart + v9) > v15.QuadPart )
          {
            if ( v68.QuadPart < v15.QuadPart )
            {
              LODWORD(v9) = v15.LowPart - v68.LowPart;
              v14 = v15.LowPart - v68.LowPart;
            }
            else
            {
              v53 = 0;
              LODWORD(v9) = 0;
              v14 = 0;
            }
          }
          v16 = 0;
          v17 = v62;
          while ( v16 < v14 )
          {
            v18 = v53;
            if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)v16 >> 1)) != *(_WORD *)(v62 + 28) )
              v18 = 0;
            v53 = v18;
            v16 += 512;
          }
          if ( v53 )
          {
            NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
            CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 264), &v68, v9, 0, 0x43u, &v64, &v58);
            memmove(v58, Src, v14);
            v19 = 0;
            v66 = 0;
            for ( j = 0; j < v14; j += 512 )
            {
              if ( v14 - j <= 1 )
              {
                if ( P )
                  *((_BYTE *)P + 2 * v19) = *((_BYTE *)v58 + j);
                *((_BYTE *)v58 + j) = *(_BYTE *)(v17 + 2LL * v19 + 36);
              }
              else
              {
                if ( P )
                  *((_WORD *)P + v19) = *((_WORD *)v58 + ((unsigned __int64)j >> 1));
                *((_WORD *)v58 + ((unsigned __int64)j >> 1)) = *(_WORD *)(v17 + 2LL * v19 + 36);
              }
              v66 = ++v19;
            }
            v21 = ((unsigned int)v9 + v68.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            v22 = (signed __int64 *)(v7 + 32);
            if ( v21 > *(_QWORD *)(v7 + 32) )
              v21 = *v22;
            v62 = v21;
            if ( *(_QWORD *)(v7 + 40) < v21 )
            {
              v23 = v7 + 512;
              *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL);
              if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -4, 3240555);
              v24 = v62;
              *(_QWORD *)(v7 + 40) = v62;
              *(_QWORD *)(*(_QWORD *)v23 + 96LL) = v24;
              *(_QWORD *)(*(_QWORD *)v23 + 104LL) = *v22;
              *(_DWORD *)(*(_QWORD *)v23 + 24LL) = *(_DWORD *)(*(_QWORD *)v23 + 24LL);
            }
          }
        }
        else
        {
          v53 = 0;
        }
      }
      goto LABEL_69;
    }
LABEL_68:
    v10 = 0;
    Status = 0;
LABEL_69:
    v27 = 2097219;
    v25 = 0x408000001LL;
    v26 = 0x800000041LL;
    goto LABEL_70;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    goto LABEL_68;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28852, "Status", v10);
  v25 = 0x408000001LL;
  if ( v10 == -1073741801 || (unsigned int)(v10 + 1073741697) <= 0x22 && _bittest64(&v25, v10 + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v27 = 2097219;
    v26 = 0x800000041LL;
    goto LABEL_65;
  }
  if ( v10 == -1072037845 || v10 == -1073741202 || v10 == -1073741435 || v10 == -1073741496 )
  {
    v26 = 0x800000041LL;
  }
  else
  {
    v26 = 0x800000041LL;
    if ( (unsigned int)(v10 + 1073741667) > 0x23 || !_bittest64(&v26, v10 + 1073741667) )
    {
      v27 = 2097219;
      if ( ((unsigned int)(v10 + 1073741811) > 0x15 || !_bittest(&v27, v10 + 1073741811))
        && v10 != -2147483626
        && v10 != -1072037841 )
      {
        goto LABEL_65;
      }
      goto LABEL_63;
    }
  }
  v27 = 2097219;
LABEL_63:
  ++*((_DWORD *)TxfData + 4);
LABEL_65:
  v10 = -1073741566;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3240117);
  Status = -1073741566;
  v7 = 0LL;
LABEL_70:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v64 )
    CcUnpinData(v64);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v57 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  if ( v54 )
  {
    v28 = v61;
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(*(_QWORD *)v28 + 168LL) )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v28 + 16LL));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( v10 < 0 || !v55 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29470, "Status", v10);
      if ( v10 == -1073741801 || (unsigned int)(v10 + 1073741697) <= 0x22 && _bittest64(&v25, v10 + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v10 == -1072037845
             || v10 == -1073741202
             || v10 == -1073741435
             || v10 == -1073741496
             || (unsigned int)(v10 + 1073741667) <= 0x23 && _bittest64(&v26, v10 + 1073741667)
             || (unsigned int)(v10 + 1073741811) <= 0x15 && _bittest(&v27, v10 + 1073741811)
             || v10 == -2147483626
             || v10 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3240736);
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v53 )
    {
      v47 = v60;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v60 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 120LL) = *a4;
        v48 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 104LL;
        v49 = *(_QWORD *)v48;
        v50 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48 || *v50 != v48 )
          __fastfail(3u);
        *v50 = v49;
        *(_QWORD *)(v49 + 8) = v50;
        v51 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 104LL);
        v52 = *(_QWORD **)(v47 + 640);
        *v51 = v47 + 632;
        v51[1] = v52;
        if ( *v52 != v47 + 632 )
          __fastfail(3u);
        *v52 = v51;
        *(_QWORD *)(v47 + 640) = v51;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v47 + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL));
    }
  }
  else
  {
    v30 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x31667854u);
    v32 = PoolWithTag;
    v69 = PoolWithTag;
    v33 = *(_DWORD *)(a3 + 64);
    if ( v33 > 0xB4 )
      v33 = 180;
    memmove(PoolWithTag, (const void *)a3, v33);
    v74 = v32;
    v75 = 180;
    v34 = 1;
    v35 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) - 8 + 8 * *(_DWORD *)(a3 + 152)) + 180;
    if ( v35 > 0xB4 )
    {
      v76 = a3 + 180;
      v77 = v35 - 180;
      v34 = 2;
    }
    v32[28] = 0;
    *(_WORD *)v32 = 65;
    v36 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v36 = 4;
    if ( v7 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL), 1u);
      v37 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 120LL));
      v38 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL);
      if ( v37 )
      {
        ExReleaseResourceLite(v38);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v60 + 24) + 856LL), Executive, 0, 0, 0LL);
        v30 = 1;
      }
      else
      {
        ExReleaseResourceLite(v38);
      }
    }
    v39 = TxfTransWriteLogArray(a2, (__int64)&v74, v34, v36, a1, 0, 0, 0, 0LL);
    if ( v30 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 120LL)) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 120LL) = v39;
        v40 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 104LL;
        v41 = *(_QWORD *)v40;
        v42 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 || *v42 != v40 )
          __fastfail(3u);
        *v42 = v41;
        *(_QWORD *)(v41 + 8) = v42;
        v43 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 104LL);
        v44 = v60;
        v45 = v60 + 632;
        v46 = *(_QWORD **)(v60 + 640);
        *v43 = v60 + 632;
        v43[1] = v46;
        if ( *v46 != v45 )
          __fastfail(3u);
        *v46 = v43;
        *(_QWORD *)(v45 + 8) = v43;
      }
      else
      {
        v44 = v60;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v44 + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL));
    }
    ExFreePoolWithTag(v32, 0);
  }
}
