/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011E1B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0120244 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        __int128 *a4,
        _OWORD *a5,
        __int64 a6)
{
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  _OWORD *v11; // rdx
  __int128 v12; // xmm0
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  if ( a3 )
    *(_DWORD *)(a1 + 588) |= 0x80000000;
  *(_WORD *)(a1 + 122) |= 1u;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v9 = *(_QWORD *)(a1 + 472) + 128LL;
      if ( a4 != (__int128 *)v9 )
      {
        v10 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v9 = v10;
        }
        else
        {
          *(_OWORD *)v9 = v10;
          *(_QWORD *)(v9 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v9 + 24) = *((_DWORD *)a4 + 6);
        }
        v11 = a5;
        v12 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 472) + 156LL) = v12;
        }
        else
        {
          v13 = *(_QWORD *)(a1 + 472);
          *(_OWORD *)(v13 + 156) = v12;
          *(_QWORD *)(v13 + 172) = *((_QWORD *)v11 + 2);
          *(_DWORD *)(v13 + 180) = *((_DWORD *)v11 + 6);
        }
        *(_BYTE *)(*(_QWORD *)(a1 + 472) + 192LL) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = a6;
      }
      result = TcpResolveModifiedConnectRequestToPathAndAf(a1, (__int64)&v14);
    }
    else
    {
      result = TcpResolveConnectRequestToPathAndAf(a1, (__int64)&v14);
    }
    a2 = result;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) = 0LL;
    v7 = *(_QWORD *)(a1 + 472);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_WORD *)(v7 + 194) = 0;
    result = *(_QWORD *)(a1 + 472);
    *(_BYTE *)(result + 240) = 0;
  }
  if ( a2 != 259 )
  {
    *(_QWORD *)(a1 + 24) = v14;
    return TcpContinueCreateAndConnect(a1, a2);
  }
  return result;
}
