/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00C8140
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00CA2B0 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(
        _DWORD *Context,
        PIRP Irp,
        __int64 a3,
        __int16 *a4,
        char a5,
        __int64 a6,
        char a7,
        _DWORD *a8)
{
  __int64 v12; // r15
  NTSTATUS v13; // r14d
  int v14; // ebx
  unsigned int v16; // r10d
  unsigned int v17; // r11d
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  __int16 v21; // cx
  bool v22; // si
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r13
  __int64 *v26; // rax
  __int64 v27; // rax
  int v28; // eax
  unsigned int v29; // [rsp+80h] [rbp+18h]

  v12 = 0LL;
  v13 = 0;
  v29 = 0;
  if ( (*(_BYTE *)(a3 + 26) & 2) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)a4 + 34) + 16LL)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 670669LL);
    return 3221225539LL;
  }
  if ( !*((_DWORD *)a4 + 48) )
  {
    *a8 = 2;
LABEL_4:
    v14 = *(_DWORD *)(a3 + 16) & 0x1000;
    if ( v14 && (*(_DWORD *)(*((_QWORD *)a4 + 22) + 4LL) & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 670770LL);
      return 3221225761LL;
    }
    else
    {
      if ( !a7 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 2) != 0 || v14) )
      {
        _InterlockedIncrement((volatile signed __int32 *)a4 + 49);
        v22 = 0;
        v23 = *((_QWORD *)a4 + 64);
        if ( v23 )
        {
          v25 = *(_QWORD *)(v23 + 64);
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v25 + 136), 1u);
          v26 = *(__int64 **)(v23 + 112);
          if ( v26 )
          {
            v27 = *v26;
            if ( *(_QWORD *)(v27 + 32) )
              v12 = v27;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
          if ( v12 )
            v22 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v12 + 16), MmFlushForWrite) == 0;
        }
        if ( v22
          || (v24 = *((_QWORD *)a4 + 34), *(_QWORD *)(v24 + 32))
          && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v24 + 16), MmFlushForWrite) )
        {
          if ( v14 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 670815LL);
            v29 = -1073741535;
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 670819LL);
            v29 = -1073741757;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)a4 + 49);
        return v29;
      }
      return (unsigned int)v13;
    }
  }
  if ( (Context[99] & 0x80008) == 0 )
  {
    v16 = *(unsigned __int16 *)(a3 + 26);
    v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL);
    v18 = 0LL;
    if ( (a5 & 0x40) != 0 )
    {
      if ( a6 )
        goto LABEL_15;
      if ( !a4[124] && ((v28 = *((_DWORD *)a4 + 60), v28 == 128) || !v28 && (*((_DWORD *)a4 + 46) & 0x10) != 0)
        || *((_DWORD *)a4 + 60) == 160 )
      {
        v17 &= ~0x10000u;
        v16 |= 4u;
      }
    }
    if ( !a6 )
    {
LABEL_18:
      v13 = IoCheckLinkShareAccess(v17, v16, *(_QWORD *)(a3 + 48), a4 + 106, v18, 0);
      if ( (_BYTE)NtfsStatusDebugFlags && v13 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 679003LL);
      v29 = v13;
      goto LABEL_20;
    }
LABEL_15:
    if ( !a4[124] )
    {
      v19 = *((_DWORD *)a4 + 60);
      if ( v19 == 128 || !v19 && (*((_DWORD *)a4 + 46) & 0x10) != 0 )
        v18 = a6 + 36;
    }
    goto LABEL_18;
  }
LABEL_20:
  if ( v13 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v29, 670710LL);
    return v29;
  }
  else
  {
    v20 = *((_DWORD *)a4 + 60);
    if ( v20 != 128 || (v21 = *a4, *a4 != 1797) )
    {
      if ( v20 != 160 )
        goto LABEL_25;
      if ( a4[124] != 8 )
        goto LABEL_25;
      if ( **((_QWORD **)a4 + 32) != *(_QWORD *)L"$I30" )
        goto LABEL_25;
      v21 = *a4;
      if ( (unsigned __int16)(*a4 - 1795) > 1u )
        goto LABEL_25;
    }
    if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 )
    {
      if ( v21 != 1797 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 670725LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 670725LL);
      }
      if ( *((_DWORD *)a4 + 48) > 1u )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 670730LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 670730LL);
      }
    }
    v13 = FsRtlCheckOplock((POPLOCK)a4 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v29 = v13;
    if ( v13 != 259 )
    {
LABEL_25:
      *a8 = 1;
      goto LABEL_4;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 670747LL);
    return 871LL;
  }
}
