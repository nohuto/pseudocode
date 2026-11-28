/*
 * XREFs of IppReceiveUdpEspInternal @ 0x1C0173AB8
 * Callers:
 *     IppReceiveUdpEspList @ 0x1C0173B90 (IppReceiveUdpEspList.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C018839C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecReceiveSecureNbl @ 0x1C01891F0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppDecomposeUdpPacket @ 0x1C01738F8 (IppDecomposeUdpPacket.c)
 */

void __fastcall IppReceiveUdpEspInternal(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v5; // rax
  struct _NET_BUFFER *v7; // r14
  __int64 v9; // rbx
  ULONG v11; // [rsp+30h] [rbp-68h] BYREF
  _BYTE *v12; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF
  char v14[16]; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(struct _NET_BUFFER **)(a1 + 8);
  v12 = 0LL;
  v11 = 0;
  v9 = *(_QWORD *)(a2 + 18192) + 192 * v5;
  IppDecomposeUdpPacket(v7, v14, (__int64)a3, &v13, &v12, &v11);
  if ( v11 == 1 && *v12 == 0xFF )
  {
    *(_DWORD *)(a1 + 140) = 0;
    *a4 = 59;
  }
  else
  {
    *a3 = 1;
    NetioAdvanceNetBuffer(v7, 8u);
    *a4 = 50;
    *a5 += 8;
  }
  ++*(_DWORD *)(v9 + 184);
}
