/*
 * XREFs of CubicDupAckCallback @ 0x1C0133C00
 * Callers:
 *     CubicNotifyEvent @ 0x1C0133F30 (CubicNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqq @ 0x1C00C0A88 (Template_pqqqqq.c)
 *     StartNewCubicPeriod @ 0x1C0134090 (StartNewCubicPeriod.c)
 */

__int64 __fastcall CubicDupAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v6; // r9d
  int v7; // r10d
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r10d
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rcx
  GUID v19; // [rsp+50h] [rbp-38h] BYREF

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) > 0 )
    {
      StartNewCubicPeriod(a1, **a3, *(unsigned int *)(a2 + 12));
      v6 = *(_DWORD *)(a2 + 28);
      if ( v6 <= 0xA )
        goto LABEL_8;
      v7 = *(_DWORD *)(a2 + 12);
      v8 = *(_DWORD *)(a2 + 16);
      if ( **a3 < v8 )
        v8 = **a3;
      if ( 7 * v8 / 0xA >= v7 * v6 )
      {
LABEL_8:
        v9 = *(_DWORD *)(a2 + 16);
        v10 = **a3;
        v11 = v9;
        if ( v10 < v9 )
          v11 = **a3;
        v12 = *(_DWORD *)(a2 + 12) * v6;
        if ( v12 <= 7 * v11 / 0xA )
        {
          if ( v10 < v9 )
            v9 = **a3;
          v12 = 7 * v9 / 0xA;
        }
        *a3[1] = v12;
        v13 = *(_DWORD *)(a1 + 16);
        v14 = *(_DWORD *)(a2 + 16);
        v15 = v14;
        if ( v13 < v14 )
          v15 = *(_DWORD *)(a1 + 16);
        v16 = *(_DWORD *)(a2 + 12) * *(_DWORD *)(a2 + 28);
        if ( v16 <= 5 * v15 / 0xA )
        {
          if ( v13 < v14 )
            v14 = *(_DWORD *)(a1 + 16);
          v16 = 5 * v14 / 0xA;
        }
        *(_DWORD *)(a1 + 16) = v16;
      }
      else
      {
        *a3[1] = 10 * v7;
        *(_DWORD *)(a1 + 16) = *a3[1];
      }
      **a3 = *a3[1];
    }
  }
  else if ( *(_DWORD *)a2 > 3u )
  {
    if ( (*(_BYTE *)(a2 + 32) & 2) == 0 )
    {
      **a3 += *(_DWORD *)(a2 + 12) * *(_DWORD *)(a2 + 4);
      *(_DWORD *)(a1 + 16) += *(_DWORD *)(a2 + 12) * *(_DWORD *)(a2 + 4);
    }
    *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
  }
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v17 = (__int64)a3[1];
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = a1 - 200;
    Template_pqqqqq(v17, &TCP_CUBIC_DATA_TRANSFER_DUP_ACK, &v19);
  }
  return 0LL;
}
