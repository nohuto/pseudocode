/*
 * XREFs of TxfReportDirNotifyOnCommit @ 0x1C014E08C
 * Callers:
 *     TxfDeleteIsoNamesForTransaction @ 0x1C014DEE0 (TxfDeleteIsoNamesForTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00FB290 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C014E22C (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnCommit(__int64 a1, __int64 a2, __int16 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned __int16 v8; // r14
  char v9; // cl
  __int16 v10; // r8
  __int16 *v11; // rax
  int v12; // r9d
  int v13; // ecx
  char v14; // cl
  char v15; // cl
  unsigned __int16 v16; // [rsp+48h] [rbp-30h] BYREF
  PVOID P; // [rsp+50h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 64);
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 2444LL) || !v6 && *(_DWORD *)(v7 + 8) != 5 )
    return;
  P = 0LL;
  *((_BYTE *)a3 + 3) &= 7u;
  if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
  {
    v15 = *((_BYTE *)a3 + 3) & 0xFC;
    *((_BYTE *)a3 + 3) = v15;
    if ( (*(_BYTE *)a3 & 0x20) == 0 )
      *((_BYTE *)a3 + 3) = v15 & 0xFB;
  }
  v8 = TxfAllocateFullFilePathForChangeNotify(a1, a3, &v16);
  while ( 1 )
  {
    v9 = *((_BYTE *)a3 + 3);
    if ( !v9 )
      break;
    v10 = *a3;
    if ( (*a3 & 3) == 2 )
    {
      v11 = a3;
    }
    else if ( (*a3 & 3) == 1 )
    {
      v11 = (__int16 *)*((_QWORD *)a3 + 1);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = ((*((_DWORD *)v11 + 23) & 0x10000000) != 0) + 1;
    if ( (v9 & 1) != 0 )
    {
      v14 = v9 & 0xFA;
      *((_BYTE *)a3 + 3) = v14;
      if ( (v10 & 0x20) != 0 )
      {
        *((_BYTE *)a3 + 3) = v14 | 4;
      }
      else
      {
        v13 = 1;
LABEL_12:
        NtfsNotifyFilterReportChange(v6, &v16, v8, v12, v13, 0LL, *(_QWORD *)(v6 + 168), a2);
      }
    }
    else
    {
      if ( (v9 & 2) == 0 )
      {
        *((_BYTE *)a3 + 3) = v9 & 0xFB;
        v13 = 3;
        v12 = 508;
        goto LABEL_12;
      }
      *((_BYTE *)a3 + 3) = v9 & 0xF9;
      if ( (v10 & 0x20) != 0 )
      {
        v13 = 2;
        goto LABEL_12;
      }
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
