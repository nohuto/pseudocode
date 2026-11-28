/*
 * XREFs of IppAddEspHeader @ 0x1C0170DC0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppEspProcessPacket @ 0x1C0171088 (IppEspProcessPacket.c)
 *     IppIpSecLsoProcessPacket @ 0x1C0171200 (IppIpSecLsoProcessPacket.c)
 *     IpSecEspCompleteOutbound @ 0x1C020A1DC (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C020A55C (IpSecEspInitOutbound.c)
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, char a4, __int64 a5)
{
  __int64 v5; // r15
  char v6; // bl
  ULONG v8; // r13d
  ULONG v9; // esi
  unsigned __int8 v10; // r12
  BOOL v11; // ebp
  ULONG v12; // r14d
  PVOID DataBuffer; // rax
  __int64 result; // rax
  PMDL CurrentMdl; // rcx
  _BYTE *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v18; // rcx
  PVOID v19; // rax
  unsigned int v21; // [rsp+34h] [rbp-74h]
  _BYTE v22[8]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v23[40]; // [rsp+40h] [rbp-68h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v6 = a4;
  v8 = *(_DWORD *)(a5 + 8);
  v9 = *(_DWORD *)(a5 + 24) + 8;
  v10 = *(_BYTE *)(a5 + 28);
  v11 = *(_QWORD *)(v5 + 160) != 0LL;
  v21 = *(_DWORD *)(a5 + 12);
  v12 = a3->DataLength - v8 - v9;
  if ( *(_QWORD *)(v5 + 160) )
  {
    DataBuffer = 0LL;
  }
  else
  {
    NetioAdvanceNetBuffer(a3, v12 - v10 + *(_DWORD *)(a5 + 24) + 6);
    DataBuffer = NdisGetDataBuffer(a3, v10, 0LL, 1u, 0);
    v6 = a4;
  }
  result = IpSecEspInitOutbound(v5, v23, DataBuffer);
  if ( (int)result >= 0 )
  {
    if ( v11 )
    {
      NetioAdvanceNetBuffer(a3, v9);
    }
    else
    {
      NetioAdvanceNetBuffer(a3, v10);
      CurrentMdl = a3->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = a3->CurrentMdlOffset;
      MappedSystemVa[CurrentMdlOffset] = v10;
      MappedSystemVa[CurrentMdlOffset + 1] = v6;
      NetioRetreatNetBuffer(a3, v12 - 2, 0);
    }
    IppIpSecLsoProcessPacket(v18, v5, a3, v12 - v10 - 2);
    result = IppEspProcessPacket(IpSecEspProcessOutbound, v5, a3, v21, v12);
    if ( (int)result >= 0 )
    {
      if ( v11 )
        v19 = 0LL;
      else
        v19 = NdisGetDataBuffer(a3, v8, 0LL, 1u, 0);
      result = IpSecEspCompleteOutbound(v5, v19);
      if ( (int)result >= 0 )
      {
        NetioRetreatNetBuffer(a3, v12 + v9, 0);
        RtlCopyBufferToMdl(v23, a3->MdlChain, a3->DataOffset, v9, v22);
        return 0LL;
      }
    }
  }
  return result;
}
