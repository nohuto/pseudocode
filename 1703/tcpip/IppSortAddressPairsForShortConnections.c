/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x1C0077074
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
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
  __int64 v15; // r11
  __int64 v16; // r10
  unsigned int *v17; // rdx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  unsigned int v20; // r9d
  __int64 v21; // rcx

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
        v15 = (unsigned int)v6;
        do
        {
          v16 = v15;
          v17 = (unsigned int *)(a2 + 4);
          v18 = -1;
          do
          {
            v19 = *v17;
            if ( (_DWORD)v19 != 500 )
            {
              v20 = (unsigned __int16)v12[v19] + (unsigned __int16)v14[*(v17 - 1)];
              if ( v20 == v9 )
              {
                v21 = 3 * v10;
                *(_QWORD *)(a1 + 4 * v21) = *(_QWORD *)(v17 - 1);
                v10 = (unsigned int)(v10 + 1);
                *(_DWORD *)(a1 + 4 * v21 + 8) = v17[1];
                ++v12[*v17];
                ++v14[*(v17 - 1)];
                *v17 = 500;
              }
              else if ( v20 < v18 )
              {
                v18 = (unsigned __int16)v12[v19] + (unsigned __int16)v14[*(v17 - 1)];
              }
            }
            v17 += 15;
            --v16;
          }
          while ( v16 );
          v9 = v18;
          v15 = v6;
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
