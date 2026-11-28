/*
 * XREFs of NetioGetDataBufferIfSafe @ 0x1C016FB74
 * Callers:
 *     IppBuildFirstHeader @ 0x1C016DC10 (IppBuildFirstHeader.c)
 *     IppFillChecksumAtOffset @ 0x1C016E12C (IppFillChecksumAtOffset.c)
 *     IppGetContiguousIpHeader @ 0x1C016E444 (IppGetContiguousIpHeader.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C016EFF0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppForwardPacketsPostInspection @ 0x1C01701B0 (IppForwardPacketsPostInspection.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C0170A10 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IPsecInsertIPHeader @ 0x1C0188E40 (IPsecInsertIPHeader.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C0190AA0 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C0190DB0 (Ipv4pUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  char *v6; // rdx
  char *result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v5 + 40) - *(_DWORD *)(a1 + 16) < a2 )
    return 0LL;
  v6 = (*(_BYTE *)(v5 + 10) & 5) != 0
     ? *(char **)(v5 + 24)
     : (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  result = &v6[*(unsigned int *)(a1 + 16)];
  if ( ((a3 - 1) & (unsigned int)result) != 0 )
    return 0LL;
  return result;
}
