/*
 * XREFs of IppReceiveAuthenticationHeader @ 0x1C0171E44
 * Callers:
 *     IppReceiveAhList @ 0x1C0171DE0 (IppReceiveAhList.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppAhProcessPacket @ 0x1C01718CC (IppAhProcessPacket.c)
 *     IpSecAhInitInbound @ 0x1C017999C (IpSecAhInitInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C020AE54 (IpSecAhCompleteInbound.c)
 */

__int64 __fastcall IppReceiveAuthenticationHeader(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r13
  __int64 result; // rax
  struct _NET_BUFFER *v5; // r15
  ULONG DataLength; // ebx
  unsigned __int8 *v7; // r12
  unsigned __int16 v8; // r14
  unsigned int v9; // edx
  ULONG v10; // edx
  __int64 v11; // r13
  ULONG v12; // eax
  ULONG DataOffset; // ebx
  ULONG BytesNeeded; // [rsp+58h] [rbp-39h] BYREF
  ULONG v15; // [rsp+5Ch] [rbp-35h] BYREF
  __int64 v16; // [rsp+60h] [rbp-31h]
  char v17; // [rsp+68h] [rbp-29h] BYREF
  __int64 v18; // [rsp+69h] [rbp-28h]
  __int64 v19; // [rsp+71h] [rbp-20h]
  __int64 v20; // [rsp+79h] [rbp-18h]
  int v21; // [rsp+81h] [rbp-10h]
  __int16 v22; // [rsp+85h] [rbp-Ch]
  char v23; // [rsp+87h] [rbp-Ah]
  _BYTE Storage[48]; // [rsp+88h] [rbp-9h] BYREF

  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  BytesNeeded = 0;
  v15 = 0;
  memset(Storage, 0, 0x2CuLL);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  result = 12LL;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  v16 = v3;
  DataLength = v5->DataLength;
  if ( DataLength < 0xC )
    goto LABEL_13;
  if ( DataLength > 0x2C )
    DataLength = 44;
  result = (__int64)NdisGetDataBuffer(v5, DataLength, Storage, 1u, 0);
  v7 = (unsigned __int8 *)result;
  if ( !result )
    goto LABEL_13;
  *(_WORD *)(a1 + 282) = *(_WORD *)(a1 + 48);
  result = 12LL;
  v8 = 4 * (v7[1] + 2);
  if ( v8 < 0xCu )
    goto LABEL_13;
  v9 = v5->DataLength;
  result = v8;
  if ( v8 > v9 )
    goto LABEL_13;
  result = IpSecAhInitInbound(
             v2,
             *(_DWORD *)(v3 + 24),
             (_DWORD)v7,
             DataLength,
             v9,
             *(_QWORD *)(a1 + 256),
             *(_QWORD *)(a1 + 240),
             *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
             (__int64)&BytesNeeded,
             (__int64)&v15);
  if ( (int)result >= 0 )
  {
    NetioAdvanceNetBuffer(v5, 0xCu);
    v10 = BytesNeeded;
    *(_DWORD *)(a1 + 48) += 12;
    result = (__int64)NdisGetDataBuffer(v5, v10, &v17, 1u, 0);
    v11 = result;
    if ( result )
    {
      NetioRetreatNetBuffer(v5, *(_DWORD *)(a1 + 48), 0);
      v12 = v15;
      *(_DWORD *)(a1 + 48) = 0;
      DataOffset = v5->DataOffset;
      result = IppAhProcessPacket(v16, a1, v5, BytesNeeded, v12);
      *(_DWORD *)(a1 + 48) = v5->DataOffset - DataOffset;
      if ( (int)result >= 0 )
      {
        result = IpSecAhCompleteInbound(v2, v11);
        if ( (int)result >= 0 )
        {
          *(_BYTE *)(a1 + 16) |= 4u;
          *(_WORD *)(a1 + 280) += v8;
          result = *v7;
          *(_DWORD *)(a1 + 44) = result;
          return result;
        }
        goto LABEL_8;
      }
    }
LABEL_13:
    *(_DWORD *)(v2 + 140) = -1073741285;
    goto LABEL_14;
  }
LABEL_8:
  *(_DWORD *)(v2 + 140) = result;
LABEL_14:
  *(_DWORD *)(a1 + 44) = 59;
  return result;
}
