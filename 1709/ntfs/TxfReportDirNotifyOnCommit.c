/*
 * XREFs of TxfReportDirNotifyOnCommit @ 0x1C0168930
 * Callers:
 *     TxfDeleteIsoNamesForTransaction @ 0x1C0168780 (TxfDeleteIsoNamesForTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00EA700 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C0168ACC (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnCommit(__int64 a1, __int64 a2, __int16 *a3)
{
  __int64 v6; // r15
  __int64 v7; // r8
  __int16 v8; // r10
  __int16 *v9; // rsi
  unsigned __int16 v10; // r14
  char v11; // dl
  int v12; // r9d
  int v13; // edx
  char v14; // dl
  char v15; // cl
  unsigned __int16 v16; // [rsp+58h] [rbp-30h] BYREF
  PVOID P; // [rsp+60h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = *a3;
  if ( (*a3 & 3) == 2 )
  {
    v9 = a3;
  }
  else if ( (*a3 & 3) == 1 )
  {
    v9 = (__int16 *)*((_QWORD *)a3 + 1);
  }
  else
  {
    v9 = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 2444LL) && (v6 || *(_DWORD *)(v7 + 8) == 5) )
  {
    P = 0LL;
    *((_BYTE *)a3 + 3) &= 7u;
    if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
    {
      v15 = *((_BYTE *)a3 + 3) & 0xFC;
      *((_BYTE *)a3 + 3) = v15;
      if ( (v8 & 0x20) == 0 )
        *((_BYTE *)a3 + 3) = v15 & 0xFB;
    }
    v10 = TxfAllocateFullFilePathForChangeNotify(a1, a3, &v16);
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = *((_BYTE *)a3 + 3);
        if ( !v11 )
        {
          if ( P )
            ExFreePoolWithTag(P, 0);
          return;
        }
        v12 = ((*((_DWORD *)v9 + 23) & 0x10000000) != 0) + 1;
        if ( (v11 & 1) == 0 )
          break;
        v14 = v11 & 0xFA;
        *((_BYTE *)a3 + 3) = v14;
        if ( (*(_BYTE *)a3 & 0x20) != 0 )
        {
          *((_BYTE *)a3 + 3) = v14 | 4;
        }
        else
        {
          v13 = 1;
LABEL_12:
          NtfsNotifyFilterReportChange(
            v6,
            &v16,
            v10,
            v12,
            v13,
            0LL,
            *(_QWORD *)(v6 + 168),
            a2,
            (__int64)(v9 + 22),
            (__int64 *)v9 + 2);
        }
      }
      if ( (v11 & 2) == 0 )
      {
        *((_BYTE *)a3 + 3) = v11 & 0xFB;
        v13 = 3;
        v12 = 508;
        goto LABEL_12;
      }
      *((_BYTE *)a3 + 3) = v11 & 0xF9;
      if ( (*(_BYTE *)a3 & 0x20) != 0 )
      {
        v13 = 2;
        goto LABEL_12;
      }
    }
  }
}
