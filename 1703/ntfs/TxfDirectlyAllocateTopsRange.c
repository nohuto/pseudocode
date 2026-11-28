/*
 * XREFs of TxfDirectlyAllocateTopsRange @ 0x1C004CAF8
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C01F174C (TxfAllocateTopsRange.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01FBDD8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoWriteFile @ 0x1C0201E28 (TxfRedoWriteFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfDirectlyAllocateTopsRange(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, char a5)
{
  __int64 v6; // rbp
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx

  v6 = a4;
  if ( *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6432LL));
    v9 = **(_QWORD **)(a2 + 296);
    if ( v9 )
      *(_QWORD *)(v9 + 16) += (unsigned __int64)(unsigned int)v6 << 12;
    *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) += v6;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6432LL));
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 8), 0x4000u);
  }
  if ( !a5 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  RtlSetBits((PRTL_BITMAP)(a1 + 304), a3, v6);
  RtlSetBits((PRTL_BITMAP)(a1 + 336), a3, v6);
  *(_DWORD *)(a1 + 300) -= v6;
  v10 = (_QWORD *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 48) )
  {
    v11 = *(_QWORD **)(a1 + 384);
    if ( *v11 != a1 + 376 )
      __fastfail(3u);
    *v10 = a1 + 376;
    *(_QWORD *)(a2 + 56) = v11;
    *v11 = v10;
    *(_QWORD *)(a1 + 384) = v10;
  }
  if ( !a5 )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  return 0LL;
}
