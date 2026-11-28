/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C00096CC
 * Callers:
 *     NtfsAsyncCachedReadRequest @ 0x1C0007F14 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C002A230 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C0054260 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C00542B0 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C00542D0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00B67FC (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x1C0012C5C (NtfsLockUserBuffer.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  __int64 result; // rax
  int v11; // ecx
  unsigned int *v12; // rdx
  _BOOL8 v13; // r8
  __int64 v14; // r9
  bool v15; // zf

  v7 = a2;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCleanupFailedTransaction(a1);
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
  result = NtfsCleanupIrpContext(a1, 0LL);
  *(_QWORD *)(a1 + 72) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    LOBYTE(v11) = *(_BYTE *)(a1 + 24);
    v12 = *(unsigned int **)(v7 + 184);
    result = (unsigned int)(v11 - 3);
    if ( (unsigned __int8)(v11 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 25) &= ~1u;
      if ( (*(_BYTE *)(a1 + 25) & 2) != 0 || !a5 )
        goto LABEL_20;
      v13 = (_BYTE)v11 == 3;
      goto LABEL_18;
    }
    switch ( (_BYTE)v11 )
    {
      case 0xC:
        v15 = *(_BYTE *)(a1 + 25) == 1;
        break;
      case 0xD:
        if ( *(_BYTE *)(a1 + 25) )
          goto LABEL_20;
        result = v12[6];
        if ( (_DWORD)result == 590011 )
          goto LABEL_17;
        v15 = (_DWORD)result == 589939;
        break;
      case 0x14:
        v14 = v12[4];
        if ( !(_DWORD)v14 )
          goto LABEL_20;
        v13 = 1LL;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    if ( !v15 )
    {
LABEL_20:
      if ( a3 )
      {
        result = *(_QWORD *)(v7 + 184);
        *(_BYTE *)(result + 3) |= 1u;
      }
      return result;
    }
LABEL_17:
    v13 = 1LL;
LABEL_18:
    v14 = v12[2];
LABEL_19:
    result = NtfsLockUserBuffer(a1, v7, v13, v14);
    goto LABEL_20;
  }
  return result;
}
