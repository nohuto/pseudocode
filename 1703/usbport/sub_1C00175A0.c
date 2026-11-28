/*
 * XREFs of sub_1C00175A0 @ 0x1C00175A0
 * Callers:
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C0016E74 @ 0x1C0016E74 (sub_1C0016E74.c)
 *     sub_1C0017028 @ 0x1C0017028 (sub_1C0017028.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C00175A0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  _DWORD *v7; // r8
  unsigned int v10; // ebp
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rbx
  ULONG_PTR v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  __int64 v19; // rcx

  v7 = *(_DWORD **)(a1 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  if ( !a3 )
    return 3221225485LL;
  v10 = 0;
  *a3 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
    sub_1C0023700(PoolWithTag, 0LL, 56LL);
  else
    v12 = (_DWORD *)(a2 + 640);
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  v14 = *(_DWORD *)(a2 + 96);
  if ( ((v14 - 2) & 0xFFFFFFFA) != 0 || v14 == 6 )
  {
    if ( v12 == (_DWORD *)(a2 + 640) )
    {
      if ( *(_QWORD *)(v13 + 40) )
      {
        v19 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v19 = 726823013;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = a4;
      }
      ++*(_DWORD *)(a2 + 552);
    }
    else
    {
      v12[10] = a5;
      *((_QWORD *)v12 + 3) = a2;
      v12[4] = 1718767685;
      *((_QWORD *)v12 + 4) = a4;
      *((_QWORD *)v12 + 6) = KeGetCurrentThread();
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 728920165;
        *(_QWORD *)(v16 + 8) = a2;
        *(_QWORD *)(v16 + 16) = v12;
        *(_QWORD *)(v16 + 24) = a4;
      }
      v17 = *(_QWORD **)(a2 + 520);
      if ( *v17 != a2 + 512 )
        __fastfail(3u);
      *(_QWORD *)v12 = a2 + 512;
      *((_QWORD *)v12 + 1) = v17;
      *v17 = v12;
      *(_QWORD *)(a2 + 520) = v12;
    }
    *a3 = v12;
  }
  else
  {
    v10 = -1073741810;
    if ( v12 != (_DWORD *)(a2 + 640) )
      ExFreePoolWithTag(v12, 0x70627375u);
  }
  return v10;
}
