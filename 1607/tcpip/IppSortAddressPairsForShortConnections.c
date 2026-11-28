/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x1C00A54DC
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppSortAddressPairsForShortConnections(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // r14
  SIZE_T v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // r13d
  __int64 v10; // r12
  _WORD *PoolWithTag; // rax
  _WORD *v12; // rbp
  _WORD *v13; // rax
  _WORD *v14; // rdi
  unsigned int v15; // r8d
  unsigned int *v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rax
  unsigned int v19; // r9d
  __int64 v20; // rcx

  v6 = a3;
  v7 = 2LL * a4;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x73617049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v7);
    v13 = ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * a5, 0x73617049u);
    v14 = v13;
    if ( v13 )
    {
      memset(v13, 0, 2LL * a5);
      if ( (_DWORD)v6 )
      {
        do
        {
          v15 = -1;
          v16 = (unsigned int *)(a2 + 4);
          v17 = v6;
          do
          {
            v18 = *v16;
            if ( (_DWORD)v18 != 500 )
            {
              v19 = (unsigned __int16)v14[*(v16 - 1)] + (unsigned __int16)v12[v18];
              if ( v19 == v9 )
              {
                v20 = 3 * v10;
                *(_QWORD *)(a1 + 4 * v20) = *(_QWORD *)(v16 - 1);
                *(_DWORD *)(a1 + 4 * v20 + 8) = v16[1];
                v10 = (unsigned int)(v10 + 1);
                ++v12[*v16];
                ++v14[*(v16 - 1)];
                *v16 = 500;
              }
              else if ( v19 < v15 )
              {
                v15 = (unsigned __int16)v14[*(v16 - 1)] + (unsigned __int16)v12[v18];
              }
            }
            v16 += 15;
            --v17;
          }
          while ( v17 );
          v9 = v15;
        }
        while ( (unsigned int)v10 < (unsigned int)v6 );
      }
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(v12, 0);
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
