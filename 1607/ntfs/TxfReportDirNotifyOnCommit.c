/*
 * XREFs of TxfReportDirNotifyOnCommit @ 0x1C01DEC58
 * Callers:
 *     TxfDeleteIsoNamesForTransaction @ 0x1C01DD858 (TxfDeleteIsoNamesForTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00F6C90 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01DD330 (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnCommit(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  char v8; // cl
  unsigned __int16 v9; // r14
  char v10; // cl
  __int16 v11; // r8
  __int64 v12; // rax
  int v13; // r9d
  int v14; // ecx
  unsigned __int16 v15; // [rsp+48h] [rbp-30h] BYREF
  PVOID P; // [rsp+50h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 64);
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 2396LL) || !v6 && *(_DWORD *)(v7 + 8) != 5 )
    return;
  P = 0LL;
  v8 = *(_BYTE *)(a3 + 3) & 7;
  *(_BYTE *)(a3 + 3) = v8;
  if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
  {
    *(_BYTE *)(a3 + 3) = v8 & 0xFC;
    if ( (*(_BYTE *)a3 & 0x20) == 0 )
      *(_BYTE *)(a3 + 3) = v8 & 0xF8;
  }
  v9 = TxfAllocateFullFilePathForChangeNotify(a1, a3, (__int64)&v15);
  while ( 1 )
  {
    v10 = *(_BYTE *)(a3 + 3);
    if ( !v10 )
      break;
    v11 = *(_WORD *)a3;
    if ( (*(_WORD *)a3 & 3) == 2 )
    {
      v12 = a3;
    }
    else if ( (*(_WORD *)a3 & 3) == 1 )
    {
      v12 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v12 = 0LL;
    }
    v13 = ((*(_DWORD *)(v12 + 92) & 0x10000000) != 0) + 1;
    if ( (v10 & 1) != 0 )
    {
      *(_BYTE *)(a3 + 3) = v10 & 0xFA;
      if ( (v11 & 0x20) == 0 )
      {
        v14 = 1;
        goto LABEL_23;
      }
      *(_BYTE *)(a3 + 3) = v10 & 0xFA | 4;
    }
    else if ( (v10 & 2) != 0 )
    {
      *(_BYTE *)(a3 + 3) = v10 & 0xF9;
      if ( (v11 & 0x20) != 0 )
      {
        v14 = 2;
        goto LABEL_23;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 3) = v10 & 0xFB;
      v14 = 3;
      v13 = 508;
LABEL_23:
      NtfsNotifyFilterReportChange(v6, &v15, v9, v13, v14, 0LL, *(_QWORD *)(v6 + 168), a2);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
