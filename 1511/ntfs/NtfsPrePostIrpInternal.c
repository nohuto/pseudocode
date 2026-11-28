/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C00151A8
 * Callers:
 *     NtfsAsyncCachedReadRequest @ 0x1C0004634 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C0028740 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C004CF70 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C004CFC0 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C004CFE0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsReadUsnJournal @ 0x1C00D8410 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x1C00122E8 (NtfsLockUserBuffer.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01AD31C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  char v10; // cl
  _DWORD *v11; // rdx
  int v12; // eax
  LOCK_OPERATION v13; // r8d
  ULONG v14; // r9d

  v7 = a2;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCleanupFailedTransaction();
  if ( !a4 && (*(_DWORD *)(a1 + 8) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 3) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(a1 + 8) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 360, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0LL);
  *(_QWORD *)(a1 + 72) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    v10 = *(_BYTE *)(a1 + 24);
    v11 = *(_DWORD **)(v7 + 184);
    if ( (unsigned __int8)(v10 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 25) &= ~1u;
      if ( (*(_BYTE *)(a1 + 25) & 2) != 0 || !a5 )
        goto LABEL_20;
      v13 = v10 == 3;
    }
    else
    {
      if ( v10 != 12 || *(_BYTE *)(a1 + 25) != 1 )
      {
        if ( v10 != 13 || *(_BYTE *)(a1 + 25) || (v12 = v11[6], v12 != 590011) && v12 != 589939 )
        {
          if ( v10 != 20 )
            goto LABEL_20;
          v14 = v11[4];
          if ( !v14 )
            goto LABEL_20;
          v13 = IoWriteAccess;
LABEL_19:
          NtfsLockUserBuffer(a1, v7, v13, v14);
LABEL_20:
          if ( a3 )
            *(_BYTE *)(*(_QWORD *)(v7 + 184) + 3LL) |= 1u;
          return;
        }
      }
      v13 = IoWriteAccess;
    }
    v14 = v11[2];
    goto LABEL_19;
  }
}
