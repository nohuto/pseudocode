/*
 * XREFs of TcpRecordLimitOnTcbSend @ 0x1C001DD68
 * Callers:
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpRecordLimitOnTcbSend(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // ebx
  unsigned int v4; // r9d
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // r8

  v2 = *(_DWORD *)(a1 + 148);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 192);
  v5 = a2;
  if ( (v2 & 0x80000000) != 0 )
    v2 = 0;
  if ( (v4 & 0x80000000) != 0 )
  {
    v4 = 0;
LABEL_5:
    v6 = v4;
    goto LABEL_6;
  }
  v6 = v2;
  if ( v2 >= v4 )
    goto LABEL_5;
LABEL_6:
  if ( *(_QWORD *)(a1 + 264) >= v6 )
    v3 = (v4 < v2) + 1;
  result = *(_QWORD *)(a1 + 664);
  v8 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)(v8 + 48) != v3 )
  {
    v9 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    if ( *(_DWORD *)(v8 + 48) != 3 )
      *(_DWORD *)(v8 + 16LL * *(int *)(v8 + 48) + 4) += v9 - *(_DWORD *)(v8 + 52);
    result = 2LL * v3;
    ++*(_DWORD *)(v8 + 16LL * v3);
    *(_DWORD *)(v8 + 52) = v9;
    *(_DWORD *)(v8 + 48) = v3;
  }
  *(_QWORD *)(v8 + 16LL * v3 + 8) += v5;
  return result;
}
