/*
 * XREFs of sub_1C0036C30 @ 0x1C0036C30
 * Callers:
 *     sub_1C0036D94 @ 0x1C0036D94 (sub_1C0036D94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0036C30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r14
  int v14; // ebp
  __int64 v16; // rdi
  __int64 v17; // r15
  char v18; // al
  unsigned int v19; // r9d
  unsigned int v20; // edx
  char v21; // cl

  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v12 + 16) = (unsigned int)*a6;
    *(_QWORD *)(v12 + 24) = (unsigned int)*a7;
    *(_DWORD *)v12 = 1953263731;
    *(_QWORD *)(v12 + 8) = a3;
  }
  *(_DWORD *)(a3 + 920) = 0;
  v13 = a3 + 928;
  v14 = 0;
  v16 = a2 + 8 * ((unsigned int)*a6 + 2 * ((unsigned int)*a6 + 2LL));
  *(_QWORD *)(a3 + 904) = a9 + *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a3 + 912) = a9 + *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a3 + 948) = 0;
  *(_DWORD *)(a3 + 356) = 0;
  *(_DWORD *)(a3 + 364) = 1;
  while ( a4 && a8 )
  {
    v17 = (unsigned int)*a7;
    v18 = 0;
    v19 = *(_DWORD *)(v16 + 16) - v17;
    if ( v19 <= a4 )
      v18 = 1;
    else
      v19 = a4;
    v20 = v19;
    if ( v19 > a8 )
      v20 = a8;
    v21 = 0;
    if ( v19 <= a8 )
      v21 = v18;
    ++*(_DWORD *)(a3 + 920);
    a8 -= v20;
    *(_QWORD *)v13 = *(_QWORD *)v16;
    a4 -= v20;
    *(_DWORD *)v13 += v17;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(v16 + 8) + v17;
    *(_DWORD *)(v13 + 20) = v14;
    v14 += v20;
    *(_DWORD *)(v13 + 16) = v20;
    v13 += 24LL;
    *(_DWORD *)(a3 + 356) += v20;
    *a7 = v17 + v20;
    if ( v21 == 1 )
    {
      ++*a6;
      *a7 = 0;
      v16 += 24LL;
    }
  }
  return a8;
}
