/*
 * XREFs of IPsecCopyRemoteTokensFromPublicArray @ 0x1C021D150
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C021CFD0 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCopyRemoteTokensFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v6; // rbp
  unsigned int v7; // esi
  __int64 v8; // rdx
  int *v9; // r8
  int v10; // ecx
  __int64 v11; // rax
  __int64 *v12; // r15
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // r9d
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // xmm1_8
  __int64 v23; // rdx
  __int64 v24; // rax

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( v2 )
  {
    v8 = v2;
    v9 = (int *)(*(_QWORD *)(a1 + 24) + 4LL);
    do
    {
      v10 = *v9;
      v11 = v7 + 1;
      v9 += 6;
      if ( v10 != 1 )
        v11 = v7;
      v7 = v11;
      --v8;
    }
    while ( v8 );
    if ( (_DWORD)v11 )
    {
      v12 = (__int64 *)(a2 + 16);
      v13 = WfpPoolAllocNonPaged(24 * v11, 0x6B6F7449u, (_QWORD *)(a2 + 16));
      v6 = v13;
      if ( v13 )
      {
        WfpReportErrorIPSec(v13, "IPsecCopyRemoteTokensFromPublicArray");
      }
      else
      {
        *(_DWORD *)(a2 + 8) = v7;
        v14 = 0;
        v15 = *(_DWORD *)(a1 + 16);
        v16 = 0LL;
        if ( v15 )
        {
          v17 = *(_QWORD *)(a1 + 24);
          while ( *(_DWORD *)(v17 + 24LL * v14 + 4) != 1 || *(_DWORD *)(v17 + 24LL * v14 + 8) )
          {
            if ( ++v14 >= v15 )
            {
              v16 = 0LL;
              goto LABEL_14;
            }
          }
          v20 = 3LL * v14;
          v21 = *v12;
          *(_OWORD *)v21 = *(_OWORD *)(v17 + 8 * v20);
          v22 = *(_QWORD *)(v17 + 8 * v20 + 16);
          v16 = 1LL;
          *(_QWORD *)(v21 + 16) = v22;
        }
LABEL_14:
        v18 = *(_DWORD *)(a1 + 16);
        if ( v18 )
        {
          v19 = *(_QWORD *)(a1 + 24);
          while ( *(_DWORD *)(v19 + 24LL * v3 + 4) != 1 || *(_DWORD *)(v19 + 24LL * v3 + 8) != 1 )
          {
            if ( ++v3 >= v18 )
              return v6;
          }
          v23 = 3 * v16;
          v24 = *v12;
          *(_OWORD *)(v24 + 8 * v23) = *(_OWORD *)(v19 + 24LL * v3);
          *(_QWORD *)(v24 + 8 * v23 + 16) = *(_QWORD *)(v19 + 24LL * v3 + 16);
        }
      }
    }
  }
  return v6;
}
