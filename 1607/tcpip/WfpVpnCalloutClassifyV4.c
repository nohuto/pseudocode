/*
 * XREFs of WfpVpnCalloutClassifyV4 @ 0x1C014CD20
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpVpnHandleCalloutClassify @ 0x1C014D158 (WfpVpnHandleCalloutClassify.c)
 */

void __fastcall WfpVpnCalloutClassifyV4(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char v5; // al
  _BYTE *v6; // rbx
  void *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( *(_WORD *)a1 == 52 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v4 + 80) )
    {
      v5 = *(_BYTE *)(v4 + 88);
      if ( (v5 == 6 || v5 == 17) && (*(_DWORD *)a2 & 2) != 0 && !WfpPoolAllocNonPaged(0x120uLL, 0x6E707641u, &v7) )
      {
        v6 = v7;
        memset(v7, 0, 0x120uLL);
        v6[18] = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 88LL);
        *((_WORD *)v6 + 12) = 2;
        *((_WORD *)v6 + 76) = 2;
        *((_DWORD *)v6 + 7) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
        *((_WORD *)v6 + 13) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 72LL), 8);
        *((_DWORD *)v6 + 39) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 104LL));
        *((_WORD *)v6 + 77) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 120LL), 8);
        v6[17] = 1;
        if ( (int)WfpVpnHandleCalloutClassify(*(_QWORD *)(a2 + 32), (__int64)&vpnFlowTriggerCountv4) < 0 )
          WfpPoolFree(&v7);
      }
    }
  }
}
