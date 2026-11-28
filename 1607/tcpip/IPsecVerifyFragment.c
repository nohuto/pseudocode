/*
 * XREFs of IPsecVerifyFragment @ 0x1C007A4F0
 * Callers:
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPsecGetEffectiveSaFromContext @ 0x1C0175A5C (IPsecGetEffectiveSaFromContext.c)
 *     IPsecMatchSas @ 0x1C0175AF0 (IPsecMatchSas.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPsecVerifyFragment(__int64 *a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  __int64 v5; // rsi
  unsigned int v6; // ebx
  __int64 SecurityContext; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 EffectiveSaFromContext; // rax
  __int64 v18; // r8
  __int64 v19; // r8
  unsigned __int32 v20; // eax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  _DWORD v24[16]; // [rsp+40h] [rbp-58h] BYREF

  v5 = *a1;
  v6 = 0;
  if ( (_UNKNOWN *)*a1 == &gIPsecDummyReassemblyCtxtInitializer )
  {
    SecurityContext = IpSecGetSecurityContext(a2);
    *a1 = SecurityContext;
    if ( !SecurityContext )
      return v6;
    v12 = IpSecSetSecurityContext(a2, 0LL);
    goto LABEL_13;
  }
  v13 = IpSecGetSecurityContext(a2);
  if ( v5 )
  {
    if ( v13 )
    {
      IPsecGetEffectiveSaFromContext(v5, v13);
      EffectiveSaFromContext = IPsecGetEffectiveSaFromContext(v16, v16);
      if ( v18 && EffectiveSaFromContext && (unsigned __int8)IPsecMatchSas(v18, EffectiveSaFromContext) )
        return v6;
      v19 = 3224764419LL;
      goto LABEL_12;
    }
  }
  else if ( !v13 )
  {
    return v6;
  }
  v19 = 3224764423LL;
LABEL_12:
  v12 = WfpReportAppErrorAsNtStatus(v14, "IPsecVerifyFragment", v19, v15);
LABEL_13:
  v6 = v12;
  if ( v12 )
  {
    memset(&v24[1], 0, 0x3CuLL);
    if ( a3 )
    {
      v21 = *(_OWORD *)a4;
      v24[0] = 6;
      v22 = *(_OWORD *)a5;
      *(_OWORD *)&v24[1] = v21;
      *(_OWORD *)&v24[5] = v22;
    }
    else
    {
      v20 = _byteswap_ulong(*a4);
      v24[0] = 4;
      v24[2] = _byteswap_ulong(*a5);
      v24[1] = v20;
    }
    IPSecFireDiagEvent((unsigned int)v24, 0, 0, 1, 0, v6, a2);
  }
  return v6;
}
