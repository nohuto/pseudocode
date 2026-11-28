/*
 * XREFs of IPSecCopyKeyModuleBlob @ 0x1C020F1BC
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C0208B90 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0208DFC (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C020B8B4 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpBufferCopy @ 0x1C01578E4 (WfpBufferCopy.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C020F304 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(void **a1, void ***a2)
{
  __int64 v2; // rbx
  void **v5; // rsi
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  if ( *a2 )
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  if ( a1 && (*(_DWORD *)a1 || *((_DWORD *)a1 + 4)) )
  {
    if ( *(_DWORD *)a1 > 0x400u || *((_DWORD *)a1 + 4) > 0x400u )
    {
      v2 = WfpReportAppErrorAsNtStatus(1024LL, (int)"IPSecCopyKeyModuleBlob", -2147483643);
      if ( !v2 )
        return v2;
    }
    else
    {
      v2 = WfpPoolAllocNonPaged(0x20uLL, 0x626D6B49u, &v7);
      if ( !v2 )
      {
        v5 = (void **)v7;
        memset(v7, 0, 0x20uLL);
        v2 = WfpBufferCopy(a1[1], *(unsigned int *)a1, 0x626D6B49u, v5 + 1);
        if ( !v2 )
        {
          *(_DWORD *)v5 = *(_DWORD *)a1;
          v2 = WfpBufferCopy(a1[3], *((unsigned int *)a1 + 4), 0x626D6B49u, v5 + 3);
          if ( !v2 )
          {
            *((_DWORD *)v5 + 4) = *((_DWORD *)a1 + 4);
            *a2 = v5;
            return v2;
          }
        }
      }
    }
    IPSecReleaseOwnerShipKeyModuleBlob(&v7);
    WfpReportErrorIPSec(v2, (int)"IPSecCopyKeyModuleBlob");
  }
  return v2;
}
