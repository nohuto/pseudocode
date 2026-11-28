/*
 * XREFs of WfpAlepCopyPeerTokenInformation @ 0x1C014D5AC
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0141A54 (WfpAleDuplicateAleIpsecContext.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0077D08 (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAlepCopyPeerTokenInformation(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  char *v6; // rsi
  __int64 v7; // rbx
  __int64 *v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  char *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = 0LL;
  v5 = WfpPoolAllocNonPaged(0x10uLL, 0x54506C41u, &v14);
  v6 = v14;
  v7 = v5;
  if ( !v5 )
  {
    v8 = (__int64 *)(v14 + 8);
    *(_DWORD *)v14 = *a1;
    v7 = WfpPoolAllocNonPaged(32LL * *a1, 0x54506C41u, (_QWORD *)v6 + 1);
    if ( !v7 )
    {
      if ( !*a1 )
      {
LABEL_6:
        *a2 = v6;
        return v7;
      }
      while ( 1 )
      {
        v9 = *((_QWORD *)a1 + 1);
        v10 = *v8;
        v11 = 32LL * (unsigned int)v4;
        *(_OWORD *)(v11 + v10) = *(_OWORD *)(v11 + v9);
        *(_QWORD *)(v11 + v10 + 16) = *(_QWORD *)(v11 + v9 + 16);
        v7 = WfpAleAcquireTokenInformation(v11 + *v8 + 16, (_QWORD *)(v11 + *v8 + 24));
        if ( v7 )
          break;
        v4 = (unsigned int)(v4 + 1);
        if ( (unsigned int)v4 >= *a1 )
          goto LABEL_6;
      }
    }
  }
  if ( (_DWORD)v4 )
  {
    v12 = 0LL;
    do
    {
      WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v6 + 1) + v12 + 24) + 16LL);
      v12 += 32LL;
      --v4;
    }
    while ( v4 );
  }
  if ( v6 )
  {
    if ( *((_QWORD *)v6 + 1) )
      WfpPoolFree((void **)v6 + 1);
    WfpPoolFree((void **)&v14);
  }
  if ( v7 )
    WfpReportError(v7, (int)"WfpAlepCopyPeerTokenInformation");
  return v7;
}
