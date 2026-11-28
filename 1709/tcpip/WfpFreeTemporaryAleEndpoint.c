/*
 * XREFs of WfpFreeTemporaryAleEndpoint @ 0x1C0142D64
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0143344 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TlShimPurgeAllLayerCache @ 0x1C0145848 (TlShimPurgeAllLayerCache.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0187630 (IPsecDestroyAleDiscardState.c)
 */

void *__fastcall WfpFreeTemporaryAleEndpoint(__int64 a1)
{
  void *result; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _OWORD v11[10]; // [rsp+28h] [rbp-49h] BYREF
  void *v12; // [rsp+D8h] [rbp+67h] BYREF

  v12 = (void *)a1;
  LODWORD(v11[0]) = 0;
  result = memset((char *)v11 + 8, 0, 0x90uLL);
  if ( a1 )
  {
    v3 = *(_OWORD *)(a1 + 136);
    v4 = *(_OWORD *)(a1 + 152);
    *((_QWORD *)&v11[0] + 1) = *(_QWORD *)(a1 + 216);
    v5 = *(_QWORD *)(a1 + 224);
    v11[1] = v3;
    v6 = *(_OWORD *)(a1 + 168);
    v11[2] = v4;
    v7 = *(_OWORD *)(a1 + 184);
    v11[3] = v6;
    v8 = *(_OWORD *)(a1 + 200);
    v11[4] = v7;
    v9 = *(_OWORD *)(a1 + 216);
    v11[5] = v8;
    v10 = *(_OWORD *)(a1 + 232);
    v11[6] = v9;
    *(_QWORD *)&v11[8] = *(_QWORD *)(a1 + 248);
    v11[7] = v10;
    if ( v5 )
      *((_QWORD *)&v11[8] + 1) = *(_QWORD *)(v5 + 64);
    IPsecDestroyAleDiscardState(v11);
    WfpPoolFree((void **)(a1 + 224));
    TlShimPurgeAllLayerCache(a1);
    return (void *)WfpPoolFree(&v12);
  }
  return result;
}
