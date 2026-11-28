/*
 * XREFs of Ipv4pFillPacketChecksum @ 0x1C00AA4D0
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C016EFF0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IpIpsProviderComputeIpv4Checksum @ 0x1C017B6D0 (IpIpsProviderComputeIpv4Checksum.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1C0190200 (IppInspectFillIpv4PacketChecksum.c)
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 * Callees:
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 */

__int64 __fastcall Ipv4pFillPacketChecksum(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  char *v4; // rbx
  unsigned int v5; // esi
  int v6; // ecx
  __int64 result; // rax
  __int64 v8; // rcx
  char *v9; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(char **)(v2 + 24);
  else
    v3 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  v4 = &v3[*(unsigned int *)(a1 + 16)];
  v5 = (unsigned __int8)(4 * (*v4 & 0xF));
  if ( v5 > 0x14 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
      v9 = *(char **)(v8 + 24);
    else
      v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
    v4 = &v9[*(unsigned int *)(a1 + 16)];
  }
  *((_WORD *)v4 + 5) = 0;
  v6 = (unsigned __int16)tcpxsum(0LL, v4, v5);
  result = 0LL;
  if ( v6 != 0xFFFF )
    LOWORD(v6) = ~(_WORD)v6;
  *((_WORD *)v4 + 5) = v6;
  return result;
}
