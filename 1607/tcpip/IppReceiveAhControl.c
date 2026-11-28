/*
 * XREFs of IppReceiveAhControl @ 0x1C0171D20
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall IppReceiveAhControl(__int64 a1)
{
  __int64 result; // rax
  struct _NET_BUFFER *v3; // rsi
  unsigned __int8 *DataBuffer; // rbx
  char Storage; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+31h] [rbp-27h]
  __int16 v7; // [rsp+39h] [rbp-1Fh]
  char v8; // [rsp+3Bh] [rbp-1Dh]

  Storage = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  result = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NET_BUFFER **)(result + 8);
  if ( v3->DataLength >= 0xC )
  {
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 0xCu, &Storage, 1u, 0);
    NetioAdvanceNetBuffer(v3, 0xCu);
    *(_DWORD *)(a1 + 48) += 12;
    *(_DWORD *)(a1 + 44) = *DataBuffer;
    result = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(result + 140) = 261;
  }
  else
  {
    *(_DWORD *)(result + 140) = -1073741250;
  }
  return result;
}
