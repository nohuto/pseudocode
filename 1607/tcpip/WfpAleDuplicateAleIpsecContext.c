/*
 * XREFs of WfpAleDuplicateAleIpsecContext @ 0x1C0142C24
 * Callers:
 *     WfpAleCompleteOperation @ 0x1C0148F40 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0149490 (WfpAlePendOperation.c)
 * Callees:
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C014E62C (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     WfpBufferCopy @ 0x1C01578E4 (WfpBufferCopy.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02099DC (IPSecRefNsConnEntryAleOwnership.c)
 */

__int64 __fastcall WfpAleDuplicateAleIpsecContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  void *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int128 v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+20h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  LODWORD(v13) = 0;
  v5 = 0LL;
  v6 = *(void **)(a1 + 104);
  *((_QWORD *)&v13 + 1) = 0LL;
  if ( v6 )
  {
    v3 = WfpBufferCopy(v6, *(unsigned int *)(a1 + 96), 0x52537049u);
    if ( v3 )
    {
LABEL_15:
      if ( *((_QWORD *)&v13 + 1) )
        WfpNamedPoolFree(0x52537049u, (PVOID *)&v13 + 1);
      if ( v3 )
        WfpReportError(v3, (int)"WfpAleDuplicateAleIpsecContext");
      return v3;
    }
    LODWORD(v13) = *(_DWORD *)(a1 + 96);
  }
  v8 = *(_QWORD *)(a1 + 88);
  if ( v8 )
  {
    v5 = *(_QWORD *)(a1 + 88);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
  }
  v9 = *(_QWORD *)(a1 + 80);
  if ( v9 )
  {
    v3 = WfpAlepCopyPeerTokenInformation(v9, &v14);
    if ( v3 )
      goto LABEL_11;
  }
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  if ( *(_QWORD *)a2 )
    IPSecRefNsConnEntryAleOwnership();
  v10 = v13;
  v11 = v14;
  *(_QWORD *)(a2 + 88) = v5;
  *(_OWORD *)(a2 + 96) = v10;
  *(_QWORD *)(a2 + 80) = v11;
  if ( v3 )
  {
LABEL_11:
    if ( v14 )
      WfpAlepFreePeerTokenInformation(&v14);
    if ( v5 )
      WfpAleDereferencePeerInformation(v5, a2, a3);
    goto LABEL_15;
  }
  return v3;
}
