/*
 * XREFs of IppAddEspHeader @ 0x1C01767A0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppEspProcessPacket @ 0x1C0176988 (IppEspProcessPacket.c)
 *     IppIpSecLsoProcessPacket @ 0x1C0176AF4 (IppIpSecLsoProcessPacket.c)
 *     IpSecEspCompleteOutbound @ 0x1C021E468 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C021E7F0 (IpSecEspInitOutbound.c)
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, char a4, __int64 a5)
{
  __int64 v6; // rbp
  ULONG v7; // ebx
  ULONG v8; // r13d
  __int64 v9; // r12
  ULONG v10; // esi
  ULONG v11; // r15d
  unsigned __int8 v12; // r14
  PVOID DataBuffer; // rax
  __int64 result; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v17; // rcx
  __int64 v18; // rcx
  PVOID v19; // rax
  unsigned int v21; // [rsp+38h] [rbp-80h]
  char v22[8]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v23[40]; // [rsp+48h] [rbp-70h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(a5 + 8);
  v8 = a3->DataLength - v7;
  v9 = *(_QWORD *)(v6 + 160);
  v10 = *(_DWORD *)(a5 + 24) + 8;
  v11 = v8 - v10;
  v12 = *(_BYTE *)(a5 + 32);
  v21 = *(_DWORD *)(a5 + 12);
  if ( v9 )
  {
    DataBuffer = 0LL;
  }
  else
  {
    NetioAdvanceNetBuffer(a3, v11 - v12 + *(_DWORD *)(a5 + 24) + 6);
    DataBuffer = NdisGetDataBuffer(a3, v12, 0LL, 1u, 0);
  }
  result = IpSecEspInitOutbound(v6, v23, DataBuffer);
  if ( (int)result >= 0 )
  {
    if ( v9 )
    {
      NetioAdvanceNetBuffer(a3, v10);
    }
    else
    {
      NetioAdvanceNetBuffer(a3, v12);
      CurrentMdl = a3->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v17 = &MappedSystemVa[a3->CurrentMdlOffset];
      *v17 = v12;
      v17[1] = a4;
      NetioRetreatNetBuffer(a3, v11 - 2, 0);
    }
    IppIpSecLsoProcessPacket(v18, v6, a3, v11 - v12 - 2);
    result = IppEspProcessPacket(IpSecEspProcessOutbound, v6, a3, v21, v8 - v10);
    if ( (int)result >= 0 )
    {
      if ( v9 )
        v19 = 0LL;
      else
        v19 = NdisGetDataBuffer(a3, v7, 0LL, 1u, 0);
      result = IpSecEspCompleteOutbound(v6, v19);
      if ( (int)result >= 0 )
      {
        NetioRetreatNetBuffer(a3, v8, 0);
        RtlCopyBufferToMdl(v23, a3->MdlChain, a3->DataOffset, v10, v22);
        return 0LL;
      }
    }
  }
  return result;
}
