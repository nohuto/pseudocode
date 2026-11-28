/*
 * XREFs of WfpAleDuplicateAleIpsecContext @ 0x1C0141A54
 * Callers:
 *     WfpAleCompleteOperation @ 0x1C0147E30 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0148490 (WfpAlePendOperation.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C014D5AC (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpBufferCopy @ 0x1C015AA0C (WfpBufferCopy.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C021DC04 (IPSecRefNsConnEntryAleOwnership.c)
 */

__int64 __fastcall WfpAleDuplicateAleIpsecContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  void *v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  LODWORD(v12) = 0;
  v4 = 0LL;
  v5 = *(void **)(a1 + 104);
  *((_QWORD *)&v12 + 1) = 0LL;
  if ( v5 )
  {
    v4 = WfpBufferCopy(v5, *(unsigned int *)(a1 + 96), 0x52537049u);
    if ( v4 )
    {
LABEL_16:
      if ( *((_QWORD *)&v12 + 1) )
        WfpNamedPoolFree(0x52537049u, (PVOID *)&v12 + 1);
      if ( v4 )
        WfpReportError(v4, (int)"WfpAleDuplicateAleIpsecContext");
      return v4;
    }
    LODWORD(v12) = *(_DWORD *)(a1 + 96);
  }
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
  }
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
  {
    v4 = WfpAlepCopyPeerTokenInformation(v8, &v13);
    if ( v4 )
      goto LABEL_11;
  }
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  if ( *(_QWORD *)a2 )
    IPSecRefNsConnEntryAleOwnership();
  v9 = v12;
  v10 = v13;
  *(_QWORD *)(a2 + 88) = v2;
  *(_OWORD *)(a2 + 96) = v9;
  *(_QWORD *)(a2 + 80) = v10;
  if ( v4 )
  {
LABEL_11:
    if ( v13 )
      WfpAlepFreePeerTokenInformation(&v13);
    if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v2);
    goto LABEL_16;
  }
  return v4;
}
