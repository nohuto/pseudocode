/*
 * XREFs of IppAddSourcesToMulticastSessionState @ 0x1C00877C4
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C0086FA4 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C0087478 (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C0088C90 (IppRemoveSourcesFromMulticastSessionState.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppFindSessionMulticastSource @ 0x1C0160F80 (IppFindSessionMulticastSource.c)
 */

__int64 __fastcall IppAddSourcesToMulticastSessionState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        size_t Size)
{
  unsigned int v5; // esi
  __int64 v6; // rax
  __int64 v9; // rbx
  __int64 v11; // r14
  unsigned int v12; // r15d
  const void *v13; // r13
  _QWORD *PoolWithTagPriority; // rax
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  unsigned int v17; // ebx

  v5 = 0;
  v6 = a4;
  v9 = a1;
  if ( !a3 )
    return 0LL;
  v11 = a2 + 32;
  v12 = 0;
  while ( 1 )
  {
    v13 = (const void *)(v6 + v12);
    if ( IppFindSessionMulticastSource(v11, v13, (unsigned int)Size) )
      break;
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu
      || (PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  *(unsigned __int16 *)(v9 + 56),
                                  0x73735049u,
                                  LowPoolPriority),
          (v15 = PoolWithTagPriority) == 0LL) )
    {
      v17 = -1073741670;
      goto LABEL_13;
    }
    memmove(PoolWithTagPriority + 2, v13, (unsigned int)Size);
    v16 = *(_QWORD **)(v11 + 8);
    *v15 = v11;
    v15[1] = v16;
    if ( *v16 != v11 )
      __fastfail(3u);
    v12 += Size;
    ++v5;
    *v16 = v15;
    v6 = a4;
    *(_QWORD *)(v11 + 8) = v15;
    ++*(_DWORD *)(a2 + 48);
    v9 = a1;
    if ( v5 >= a3 )
      return 0LL;
  }
  v17 = -1073741302;
LABEL_13:
  IppRemoveSourcesFromMulticastSessionState(a2, v5, a4, Size, 0LL);
  return v17;
}
