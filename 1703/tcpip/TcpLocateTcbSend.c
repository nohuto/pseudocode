/*
 * XREFs of TcpLocateTcbSend @ 0x1C00B0700
 * Callers:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpSegmentTcbSend @ 0x1C002BAD0 (TcpSegmentTcbSend.c)
 *     TcpUpdateTcbSend @ 0x1C00AFD00 (TcpUpdateTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B088C (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpLocateTcbSend(__int64 a1, int *a2, __int64 a3)
{
  __int64 v4; // rax
  unsigned int v5; // r9d
  unsigned __int64 v6; // r10
  __int64 result; // rax
  int v8; // edx
  unsigned int v9; // ecx
  int v10; // ecx
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 *v14; // rdx
  unsigned __int64 v15; // rcx

  if ( a2 && (v10 = *a2, *a2 - *(_DWORD *)a3 <= 0) )
  {
    v11 = *(_QWORD *)(a1 + 280);
    v5 = *(_DWORD *)a3 - v10;
    v12 = (unsigned int)(v10 - *(_DWORD *)(a1 + 124));
    if ( v11 < v12 )
      v6 = 0LL;
    else
      v6 = v11 - v12;
    v13 = *((_QWORD *)a2 + 1);
    *(_QWORD *)(a3 + 8) = v13;
    if ( v13 )
    {
      *(_QWORD *)(a3 + 16) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a3 + 24) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a3 + 32) = a2[8];
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 288);
    v5 = *(_DWORD *)a3 - *(_DWORD *)(a1 + 124);
    v6 = *(_QWORD *)(a1 + 280);
    *(_QWORD *)(a3 + 8) = v4;
    if ( v4 )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 24LL);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(*(_QWORD *)(a1 + 288) + 16LL);
    }
  }
  result = v5;
  if ( v5 >= v6 )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  else
  {
    if ( (unsigned __int64)v5 >= *(_QWORD *)(a3 + 16) )
    {
      v14 = *(__int64 **)(a3 + 8);
      do
      {
        v14 = (__int64 *)*v14;
        v5 -= *(_DWORD *)(a3 + 16);
        *(_QWORD *)(a3 + 8) = v14;
        v15 = v14[3];
        *(_QWORD *)(a3 + 16) = v15;
        *(_QWORD *)(a3 + 24) = v14[1];
        *(_DWORD *)(a3 + 32) = *((_DWORD *)v14 + 4);
        result = v5;
      }
      while ( v5 >= v15 );
    }
    if ( v5 )
    {
      v8 = *(_DWORD *)(a3 + 32);
      *(_QWORD *)(a3 + 16) -= v5;
      result = *(_QWORD *)(a3 + 24);
      v9 = *(_DWORD *)(result + 40) - v8;
      if ( v5 >= v9 )
      {
        do
        {
          result = *(_QWORD *)result;
          v5 -= v9;
          v9 = *(_DWORD *)(result + 40);
        }
        while ( v5 >= v9 );
        *(_QWORD *)(a3 + 24) = result;
        *(_DWORD *)(a3 + 32) = v5;
      }
      else
      {
        result = v8 + v5;
        *(_DWORD *)(a3 + 32) = result;
      }
    }
  }
  return result;
}
