/*
 * XREFs of IPsecVerifyFragment @ 0x1C0188454
 * Callers:
 *     IppGroupFragments @ 0x1C0180E6C (IppGroupFragments.c)
 *     Ipv4pReceiveFragment @ 0x1C0194904 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPsecVerifyFragment(__int64 *a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  unsigned int v6; // ebx
  __int64 SecurityContext; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int32 v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _DWORD v17[16]; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  if ( (_UNKNOWN *)*a1 != &gIPsecDummyReassemblyCtxtInitializer )
  {
    if ( *a1 )
    {
      if ( !IpSecGetSecurityContext(a2) )
      {
LABEL_8:
        v11 = WfpReportSysErrorAsNtStatus(v12, (int)"IPsecVerifyFragment", -1070202873);
        goto LABEL_9;
      }
      if ( *a1 )
        return v6;
    }
    if ( !IpSecGetSecurityContext(a2) )
      return v6;
    goto LABEL_8;
  }
  SecurityContext = IpSecGetSecurityContext(a2);
  *a1 = SecurityContext;
  if ( !SecurityContext )
    return v6;
  v11 = IpSecSetSecurityContext(a2, 0LL);
LABEL_9:
  v6 = v11;
  if ( v11 )
  {
    memset(&v17[1], 0, 0x3CuLL);
    if ( a3 )
    {
      v14 = *(_OWORD *)a4;
      v17[0] = 6;
      v15 = *(_OWORD *)a5;
      *(_OWORD *)&v17[1] = v14;
      *(_OWORD *)&v17[5] = v15;
    }
    else
    {
      v13 = _byteswap_ulong(*a4);
      v17[0] = 4;
      v17[2] = _byteswap_ulong(*a5);
      v17[1] = v13;
    }
    IPSecFireDiagEvent((unsigned int)v17, 0, 0, 1, 0, v6, a2);
  }
  return v6;
}
