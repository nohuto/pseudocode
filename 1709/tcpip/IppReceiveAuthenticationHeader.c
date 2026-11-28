/*
 * XREFs of IppReceiveAuthenticationHeader @ 0x1C018376C
 * Callers:
 *     IppReceiveAhList @ 0x1C0183700 (IppReceiveAhList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppAhProcessPacket @ 0x1C0183200 (IppAhProcessPacket.c)
 *     IpSecAhInitInbound @ 0x1C018D1F0 (IpSecAhInitInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0232280 (IpSecAhCompleteInbound.c)
 */

__int64 __fastcall IppReceiveAuthenticationHeader(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r13
  __int64 result; // rax
  struct _NET_BUFFER *v5; // r14
  ULONG DataLength; // ebx
  unsigned __int8 *v7; // r15
  unsigned __int16 v8; // bp
  unsigned int v9; // edx
  ULONG v10; // edx
  __int64 v11; // r12
  ULONG v12; // eax
  ULONG DataOffset; // ebx
  ULONG BytesNeeded; // [rsp+50h] [rbp-88h] BYREF
  ULONG v15; // [rsp+54h] [rbp-84h] BYREF
  _BYTE v16[32]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE Storage[48]; // [rsp+78h] [rbp-60h] BYREF

  memset(v16, 0, sizeof(v16));
  BytesNeeded = 0;
  v15 = 0;
  memset(Storage, 0, 0x2CuLL);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  result = 12LL;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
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
    result = (__int64)NdisGetDataBuffer(v5, v10, v16, 1u, 0);
    v11 = result;
    if ( result )
    {
      NetioRetreatNetBuffer(v5, *(_DWORD *)(a1 + 48), 0);
      v12 = v15;
      *(_DWORD *)(a1 + 48) = 0;
      DataOffset = v5->DataOffset;
      result = IppAhProcessPacket(v3, a1, v5, BytesNeeded, v12);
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
