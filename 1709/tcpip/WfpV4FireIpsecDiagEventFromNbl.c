/*
 * XREFs of WfpV4FireIpsecDiagEventFromNbl @ 0x1C01479FC
 * Callers:
 *     WfpFirePacketQueueDiagEvent @ 0x1C0147000 (WfpFirePacketQueueDiagEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     ArePortsPresent @ 0x1C0146AF4 (ArePortsPresent.c)
 *     IPSecFireExternalDiagEvent @ 0x1C018C714 (IPSecFireExternalDiagEvent.c)
 */

void __fastcall WfpV4FireIpsecDiagEventFromNbl(int a1, __int64 a2)
{
  unsigned __int16 v2; // di
  struct _NET_BUFFER *v4; // rcx
  __int16 v5; // bx
  unsigned __int8 *DataBuffer; // rax
  int v7; // edx
  __int64 v8; // r8
  unsigned __int32 v9; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int32 v10; // [rsp+54h] [rbp-44h] BYREF
  __int64 v11; // [rsp+58h] [rbp-40h] BYREF

  v2 = 0;
  v4 = *(struct _NET_BUFFER **)(a2 + 8);
  v5 = 0;
  if ( v4->DataLength >= 0x18 )
  {
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 0x18u, &v11, 1u, 0);
    if ( ArePortsPresent(DataBuffer[9]) && 4 * (*(_BYTE *)v8 & 0xF) == 20 )
    {
      v2 = __ROR2__(*(_WORD *)(v8 + 20), 8);
      v5 = __ROR2__(*(_WORD *)(v8 + 22), 8);
    }
    LOBYTE(v7) = 1;
    v10 = _byteswap_ulong(*(_DWORD *)(v8 + 12));
    v9 = _byteswap_ulong(*(_DWORD *)(v8 + 16));
    IPSecFireExternalDiagEvent(a1, v7, (unsigned int)&v10, v2, (__int64)&v9, v5);
  }
}
