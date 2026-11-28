/*
 * XREFs of TcpLocateTcbSend @ 0x1C002ECD8
 * Callers:
 *     TcpSackRetransmitTcbSend @ 0x1C002E3A8 (TcpSackRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpSegmentTcbSend @ 0x1C00528B0 (TcpSegmentTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C009E254 (TcpUpdateTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C009EEB8 (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpLocateTcbSend(__int64 a1, int *a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned int v6; // r9d
  unsigned __int64 v7; // rbx
  __int64 result; // rax
  __int64 *v9; // rcx
  int v10; // edx
  __int64 *v11; // rdx
  unsigned __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // rax

  if ( a2 && (v13 = *a2, *a2 - *(_DWORD *)a3 <= 0) )
  {
    v6 = *(_DWORD *)a3 - v13;
    v7 = 0LL;
    v14 = (unsigned int)(v13 - *(_DWORD *)(a1 + 124));
    if ( *(_QWORD *)(a1 + 280) >= v14 )
      v7 = *(_QWORD *)(a1 + 280) - v14;
    v15 = *((_QWORD *)a2 + 1);
    *(_QWORD *)(a3 + 8) = v15;
    if ( v15 )
    {
      *(_QWORD *)(a3 + 16) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a3 + 24) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a3 + 32) = a2[8];
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 288);
    v6 = *(_DWORD *)a3 - *(_DWORD *)(a1 + 124);
    v7 = *(_QWORD *)(a1 + 280);
    *(_QWORD *)(a3 + 8) = v5;
    if ( v5 )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 24LL);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(*(_QWORD *)(a1 + 288) + 16LL);
    }
  }
  result = v6;
  if ( v6 >= v7 )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  else
  {
    if ( (unsigned __int64)v6 >= *(_QWORD *)(a3 + 16) )
    {
      v11 = *(__int64 **)(a3 + 8);
      do
      {
        v11 = (__int64 *)*v11;
        v6 -= *(_DWORD *)(a3 + 16);
        *(_QWORD *)(a3 + 8) = v11;
        v12 = v11[3];
        *(_QWORD *)(a3 + 16) = v12;
        *(_QWORD *)(a3 + 24) = v11[1];
        *(_DWORD *)(a3 + 32) = *((_DWORD *)v11 + 4);
        result = v6;
      }
      while ( v6 >= v12 );
    }
    if ( v6 )
    {
      v9 = *(__int64 **)(a3 + 24);
      v10 = *(_DWORD *)(a3 + 32);
      *(_QWORD *)(a3 + 16) -= v6;
      LODWORD(result) = *((_DWORD *)v9 + 10) - v10;
      if ( v6 >= (unsigned int)result )
      {
        do
        {
          v9 = (__int64 *)*v9;
          v6 -= result;
          result = *((unsigned int *)v9 + 10);
        }
        while ( v6 >= (unsigned int)result );
        *(_QWORD *)(a3 + 24) = v9;
        *(_DWORD *)(a3 + 32) = v6;
      }
      else
      {
        result = v10 + v6;
        *(_DWORD *)(a3 + 32) = result;
      }
    }
  }
  return result;
}
