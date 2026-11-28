/*
 * XREFs of sub_1C003E798 @ 0x1C003E798
 * Callers:
 *     sub_1C003DE68 @ 0x1C003DE68 (sub_1C003DE68.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003F4F0 @ 0x1C003F4F0 (sub_1C003F4F0.c)
 *     sub_1C003F69C @ 0x1C003F69C (sub_1C003F69C.c)
 */

__int64 __fastcall sub_1C003E798(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  int *v5; // rcx
  int v8; // r13d
  unsigned int v9; // r12d
  __int64 v10; // rsi
  unsigned int v12; // edi
  __int64 *PoolWithTag; // rax
  __int64 *v14; // rbx
  _DWORD *v15; // r8
  unsigned int v16; // ecx
  unsigned int v17; // eax
  int v18; // edi
  __int64 v19; // r8
  __int64 v20; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(int **)(a1 + 64);
  *a3 = 0;
  v8 = *(_DWORD *)(v3 + 24);
  sub_1C0014520((ULONG_PTR)v5, *v5, 0x4F444648u);
  v9 = *(_DWORD *)(v3 + 8);
  v10 = *(_QWORD *)(a2 + 24);
  if ( v9 < 6 )
    return 3221225507LL;
  v12 = 22;
  while ( 1 )
  {
    if ( !v12
      || (PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PagedPool, v12, 0x70627375u), (v14 = PoolWithTag) == 0LL) )
    {
      v18 = -1073741670;
      goto LABEL_22;
    }
    sub_1C0023700(PoolWithTag, 0LL, v12);
    *((_DWORD *)v14 + 2) = v12;
    v15 = v14 + 2;
    if ( v8 == 2229284 )
    {
      *(_DWORD *)v14 = 2;
      sub_1C003F4F0(a1, v14, v15);
    }
    else
    {
      *(_DWORD *)v14 = 7;
      sub_1C003F69C(a1, v14, v15);
    }
    if ( *((_DWORD *)v14 + 1) != 7 )
      break;
    v12 = *((_DWORD *)v14 + 3);
    ExFreePoolWithTag(v14, 0x70627375u);
  }
  if ( *((_DWORD *)v14 + 1) )
  {
    v18 = -1073741823;
  }
  else
  {
    v16 = *((_DWORD *)v14 + 4);
    v17 = -1;
    if ( v16 + 4 >= v16 )
      v17 = v16 + 4;
    *(_DWORD *)v10 = v17;
    if ( v9 < v17 || v16 + 4 < v16 )
    {
      *(_WORD *)(v10 + 4) = 0;
      *a3 = 6;
    }
    else
    {
      memmove((void *)(v10 + 4), (char *)v14 + 20, *((unsigned int *)v14 + 4));
      *a3 = *(_DWORD *)v10;
    }
    v18 = 0;
  }
  ExFreePoolWithTag(v14, 0x70627375u);
LABEL_22:
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_QWORD *)(v20 + 8) = v18;
    *(_QWORD *)(v20 + 24) = (unsigned int)*a3;
    *(_DWORD *)v20 = 1313756519;
    *(_QWORD *)(v20 + 16) = v10;
  }
  return (unsigned int)v18;
}
