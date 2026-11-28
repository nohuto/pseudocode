/*
 * XREFs of IPsecCopyTrafficSelectorsToInternal @ 0x1C018AC88
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C018A8B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecIsTSPolicyIPRangeOnly @ 0x1C018DA98 (IPsecIsTSPolicyIPRangeOnly.c)
 */

__int64 __fastcall IPsecCopyTrafficSelectorsToInternal(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v7; // rsi
  __int64 v8; // rax
  unsigned int i; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax

  v4 = 0;
  v7 = 0LL;
  memset((void *)a2, 0, 0x20uLL);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
  v8 = *(unsigned int *)(a1 + 4);
  *a3 = 1;
  if ( (_DWORD)v8 )
  {
    v7 = WfpPoolAllocNonPaged(44 * v8, 0x73547049u, (_QWORD *)(a2 + 8));
    if ( v7 )
      goto LABEL_11;
    for ( i = 0; i < *(_DWORD *)(a1 + 4); *(_DWORD *)(v10 + v12 + 40) = *(_DWORD *)(v12 + v13 + 40) )
    {
      v10 = *(_QWORD *)(a2 + 8);
      v11 = i++;
      v12 = 44 * v11;
      v13 = *(_QWORD *)(a1 + 8);
      *(_OWORD *)(v10 + v12) = *(_OWORD *)(v12 + v13);
      *(_OWORD *)(v10 + v12 + 16) = *(_OWORD *)(v12 + v13 + 16);
      *(_QWORD *)(v10 + v12 + 32) = *(_QWORD *)(v12 + v13 + 32);
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
  }
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  v14 = *(unsigned int *)(a1 + 16);
  if ( !(_DWORD)v14 )
    return v7;
  v7 = WfpPoolAllocNonPaged(44 * v14, 0x73547049u, (_QWORD *)(a2 + 24));
  if ( !v7 )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      do
      {
        v15 = *(_QWORD *)(a2 + 24);
        v16 = v4++;
        v17 = 44 * v16;
        v18 = *(_QWORD *)(a1 + 24);
        *(_OWORD *)(v15 + v17) = *(_OWORD *)(v17 + v18);
        *(_OWORD *)(v15 + v17 + 16) = *(_OWORD *)(v17 + v18 + 16);
        *(_QWORD *)(v15 + v17 + 32) = *(_QWORD *)(v17 + v18 + 32);
        *(_DWORD *)(v15 + v17 + 40) = *(_DWORD *)(v17 + v18 + 40);
      }
      while ( v4 < *(_DWORD *)(a1 + 16) );
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
    return v7;
  }
LABEL_11:
  if ( *(_QWORD *)(a2 + 8) )
    WfpNamedPoolFree(0x73547049u, (PVOID *)(a2 + 8));
  if ( *(_QWORD *)(a2 + 24) )
    WfpNamedPoolFree(0x73547049u, (PVOID *)(a2 + 24));
  WfpReportErrorIPSec(v7, "IPsecCopyTrafficSelectorsToInternal");
  return v7;
}
