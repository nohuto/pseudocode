/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00DE6F0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00DF400 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C001742C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, PIRP Irp, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  NTSTATUS v10; // esi
  char v11; // r14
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 669555);
    return 3221225539LL;
  }
  if ( *(_DWORD *)(*a4 + 192) )
  {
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v17, 669582);
      return v17;
    }
    v13 = *a4;
    v14 = *(_DWORD *)(*a4 + 240);
    if ( v14 == 128 && (v15 = *(_WORD *)v13, *(_WORD *)v13 == 1797)
      || v14 == 160
      && *(_WORD *)(v13 + 248) == 8
      && **(_QWORD **)(v13 + 256) == *(_QWORD *)L"$I30"
      && (v15 = *(_WORD *)v13, (unsigned __int16)(*(_WORD *)v13 - 1795) <= 1u) )
    {
      if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 )
      {
        if ( v15 != 1797 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 669597);
          NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 669597LL);
        }
        if ( *(_DWORD *)(v13 + 192) > 1u )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741598, 669602);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 669602LL);
        }
      }
      v10 = FsRtlCheckOplock((POPLOCK)(v13 + 88), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      v17 = v10;
      if ( v10 == 259 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 871, 669619);
        return 871LL;
      }
    }
    *a6 = 1;
  }
  else
  {
    *a6 = 2;
  }
  if ( (*(_DWORD *)(a3 + 16) & 0x1000) == 0 )
  {
    v11 = 0;
    goto LABEL_6;
  }
  v11 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 176) + 4LL) & 0x2000000) == 0 )
  {
LABEL_6:
    if ( !a5 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 2) != 0 || v11) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*a4 + 196));
      if ( TxfCantFlushDefaultReaderImageSection(*a4, MmFlushForWrite)
        || (v16 = *(_QWORD *)(*a4 + 272), *(_QWORD *)(v16 + 32))
        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v16 + 16), MmFlushForWrite) )
      {
        if ( v11 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 669687);
          v17 = -1073741535;
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 669691);
          v17 = -1073741757;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(*a4 + 196));
      return v17;
    }
    return (unsigned int)v10;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 669642);
  return 3221225761LL;
}
