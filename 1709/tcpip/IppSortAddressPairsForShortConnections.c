/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x1C002D6E4
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002B2B4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppSortAddressPairsForShortConnections(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // r14
  SIZE_T v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  __int64 v10; // r15
  _WORD *PoolWithTag; // rax
  _WORD *v12; // rbp
  _WORD *v13; // rax
  _WORD *v14; // rdi
  unsigned int v15; // r8d
  unsigned int *v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rax
  unsigned int v19; // r9d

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
          v16 = a2;
          v17 = v6;
          do
          {
            v18 = v16[1];
            if ( (_DWORD)v18 != 500 )
            {
              v19 = (unsigned __int16)v14[*v16] + (unsigned __int16)v12[v18];
              if ( v19 == v9 )
              {
                *(_QWORD *)(a1 + 8 * v10) = *(_QWORD *)v16;
                v10 = (unsigned int)(v10 + 1);
                ++v12[v16[1]];
                ++v14[*v16];
                v16[1] = 500;
              }
              else if ( v19 < v15 )
              {
                v15 = (unsigned __int16)v14[*v16] + (unsigned __int16)v12[v18];
              }
            }
            v16 += 11;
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
