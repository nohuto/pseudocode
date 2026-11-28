/*
 * XREFs of IPsecCopyRemoteTokensFromPublicArray @ 0x1C0208F74
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0208DFC (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCopyRemoteTokensFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ecx
  __int64 v6; // rbp
  unsigned int v7; // edi
  unsigned int v8; // r12d
  __int64 v9; // rdx
  _DWORD *v10; // rax
  __int64 *v11; // r15
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax

  v2 = 0;
  v4 = *(_DWORD *)(a1 + 16);
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  if ( v4 )
  {
    v9 = v4;
    v10 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL);
    do
    {
      if ( *v10 == 1 )
        ++v7;
      v10 += 6;
      --v9;
    }
    while ( v9 );
    if ( v7 )
    {
      v11 = (__int64 *)(a2 + 16);
      v12 = WfpPoolAllocNonPaged(24LL * v7, 0x6B6F7449u, (_QWORD *)(a2 + 16));
      v6 = v12;
      if ( v12 )
      {
        WfpReportErrorIPSec(v12, (int)"IPsecCopyRemoteTokensFromPublicArray");
      }
      else
      {
        *(_DWORD *)(a2 + 8) = v7;
        v13 = 0;
        v14 = *(_DWORD *)(a1 + 16);
        if ( v14 )
        {
          v15 = *(_QWORD *)(a1 + 24);
          while ( *(_DWORD *)(v15 + 24LL * v13 + 4) != 1 || *(_DWORD *)(v15 + 24LL * v13 + 8) )
          {
            if ( ++v13 >= v14 )
              goto LABEL_15;
          }
          v8 = 1;
          v16 = 3LL * v13;
          v17 = *v11;
          *(_OWORD *)v17 = *(_OWORD *)(v15 + 8 * v16);
          *(_QWORD *)(v17 + 16) = *(_QWORD *)(v15 + 8 * v16 + 16);
        }
LABEL_15:
        v18 = *(_DWORD *)(a1 + 16);
        if ( v18 )
        {
          v19 = *(_QWORD *)(a1 + 24);
          while ( *(_DWORD *)(v19 + 24LL * v2 + 4) != 1 || *(_DWORD *)(v19 + 24LL * v2 + 8) != 1 )
          {
            if ( ++v2 >= v18 )
              return v6;
          }
          v20 = 3LL * v8;
          v21 = *v11;
          *(_OWORD *)(v21 + 8 * v20) = *(_OWORD *)(v19 + 24LL * v2);
          *(_QWORD *)(v21 + 8 * v20 + 16) = *(_QWORD *)(v19 + 24LL * v2 + 16);
        }
      }
    }
  }
  return v6;
}
