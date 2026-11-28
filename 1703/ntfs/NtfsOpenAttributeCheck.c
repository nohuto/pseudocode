/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00F3B50
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00F4690 (NtfsOpenExistingAttr.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00139E4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, PIRP Irp, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  NTSTATUS v10; // r14d
  int v11; // ebx
  __int64 v13; // rdx
  int v14; // eax
  __int16 v15; // cx
  __int64 v16; // rcx
  unsigned __int32 v17; // [rsp+70h] [rbp+18h]

  v10 = 0;
  v17 = 0;
  if ( (*(_BYTE *)(a3 + 26) & 2) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 670153LL);
    return 3221225539LL;
  }
  if ( !*(_DWORD *)(*a4 + 192) )
  {
    *a6 = 2;
LABEL_4:
    v11 = *(_DWORD *)(a3 + 16) & 0x1000;
    if ( v11 && (*(_DWORD *)(*(_QWORD *)(*a4 + 176) + 4LL) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 670240LL);
      return 3221225761LL;
    }
    else
    {
      if ( !a5 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 2) != 0 || v11) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*a4 + 196));
        if ( TxfCantFlushDefaultReaderImageSection(*a4, MmFlushForWrite)
          || (v16 = *(_QWORD *)(*a4 + 272), *(_QWORD *)(v16 + 32))
          && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v16 + 16), MmFlushForWrite) )
        {
          if ( v11 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 670285LL);
            v17 = -1073741535;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 670289LL);
            v17 = -1073741757;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(*a4 + 196));
        return v17;
      }
      return (unsigned int)v10;
    }
  }
  if ( (Context[99] & 0x80008) == 0 )
  {
    v10 = IoCheckShareAccess(
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL),
            *(unsigned __int16 *)(a3 + 26),
            *(PFILE_OBJECT *)(a3 + 48),
            (PSHARE_ACCESS)(*a4 + 212),
            0);
    v17 = v10;
  }
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v17, 670180LL);
    return v17;
  }
  else
  {
    v13 = *a4;
    v14 = *(_DWORD *)(*a4 + 240);
    if ( v14 != 128 || (v15 = *(_WORD *)v13, *(_WORD *)v13 != 1797) )
    {
      if ( v14 != 160 )
        goto LABEL_19;
      if ( *(_WORD *)(v13 + 248) != 8 )
        goto LABEL_19;
      if ( **(_QWORD **)(v13 + 256) != *(_QWORD *)L"$I30" )
        goto LABEL_19;
      v15 = *(_WORD *)v13;
      if ( (unsigned __int16)(*(_WORD *)v13 - 1795) > 1u )
        goto LABEL_19;
    }
    if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 )
    {
      if ( v15 != 1797 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 670195LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 670195LL);
      }
      if ( *(_DWORD *)(v13 + 192) > 1u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 670200LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 670200LL);
      }
    }
    v10 = FsRtlCheckOplock((POPLOCK)(v13 + 88), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v17 = v10;
    if ( v10 != 259 )
    {
LABEL_19:
      *a6 = 1;
      goto LABEL_4;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 670217LL);
    return 871LL;
  }
}
