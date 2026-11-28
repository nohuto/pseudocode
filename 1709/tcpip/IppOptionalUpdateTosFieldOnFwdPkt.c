/*
 * XREFs of IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C0170A10
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x1C01701B0 (IppForwardPacketsPostInspection.c)
 *     IppGroupFragments @ 0x1C0180E6C (IppGroupFragments.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C016FB74 (NetioGetDataBufferIfSafe.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C0190DB0 (Ipv4pUpdateTosFieldOnFwdPkt.c)
 */

void __fastcall IppOptionalUpdateTosFieldOnFwdPkt(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int8 v8; // di
  char *DataBufferIfSafe; // rax
  char v10; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a2 + 176) & 0x10) == 0 && (*(_BYTE *)(a2 + 178) & 2) == 0 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v6 + 168) )
    {
      v8 = NetioQueryNetBufferListTrafficClass(
             v6,
             *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL) + 40LL) + 28LL),
             &v10,
             a4);
      if ( !v10 )
      {
        if ( a1 == &Ipv4Global )
        {
          LOBYTE(v7) = v8;
          Ipv4pUpdateTosFieldOnFwdPkt(a2, v7);
        }
        else
        {
          DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 0x28u, 1);
          if ( DataBufferIfSafe )
            *(_DWORD *)DataBufferIfSafe = *(_DWORD *)DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(v8 << 22);
        }
      }
      *(_BYTE *)(a2 + 178) |= 2u;
    }
  }
}
