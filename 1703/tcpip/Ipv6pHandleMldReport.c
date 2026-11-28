/*
 * XREFs of Ipv6pHandleMldReport @ 0x1C018CC0C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0173420 (IppProcessMulticastDiscoveryReport.c)
 */

__int64 __fastcall Ipv6pHandleMldReport(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  struct _NET_BUFFER *v4; // r10
  __int64 v5; // rdi
  PVOID DataBuffer; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  _BYTE Storage[24]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-20h]

  result = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  memset(Storage, 0, sizeof(Storage));
  v10 = 0;
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength < 0x18
    || (result = *(_QWORD *)(a1 + 208), v5 = *(_QWORD *)(result + 8), (*(_BYTE *)(a1 + 176) & 0x10) != 0) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v4, 0x18u, Storage, 2u, 0);
    if ( *(_BYTE *)DataBuffer != 0x83 )
      goto LABEL_5;
    v7 = **(_QWORD ***)(*(_QWORD *)(a1 + 208) + 16LL);
    v8 = *((_QWORD *)DataBuffer + 1) - *v7;
    if ( *((_QWORD *)DataBuffer + 1) == *v7 )
      v8 = *((_QWORD *)DataBuffer + 2) - v7[1];
    if ( v8 )
    {
LABEL_5:
      result = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
    else
    {
      result = IppProcessMulticastDiscoveryReport(v5, 2, (char *)DataBuffer + 8);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = result;
    }
  }
  return result;
}
