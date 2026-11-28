/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1C0155614
 * Callers:
 *     LfsWrite @ 0x1C0103040 (LfsWrite.c)
 *     LfsGetActiveLsnRange @ 0x1C01555A0 (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // r10
  __int64 v7; // rbx
  __int64 result; // rax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx

  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 != a1 + 144 )
  {
    v7 = *(unsigned int *)(v4 + 40);
    if ( ((unsigned int)v7 & *(_DWORD *)(a1 + 44)) != 0 )
    {
      *a3 = ((unsigned __int64)(v7 + *(_QWORD *)(v4 + 16)) >> 3) + (*(_QWORD *)(v4 + 32) << *(_DWORD *)(a1 + 124));
      goto LABEL_4;
    }
    v11 = (v7 + *(_QWORD *)(v4 + 16) + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3;
    v12 = *(_QWORD *)(v4 + 32) << *(_DWORD *)(a1 + 124);
LABEL_9:
    *a3 = v12 + v11;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 80);
    v10 = *(_DWORD *)(a1 + 72);
    if ( v9 > v10 )
      v10 = v9;
    v11 = *(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124);
    v12 = ((unsigned __int64)v10 + *(_QWORD *)(a1 + 64)) >> 3;
    goto LABEL_9;
  }
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 == *(_QWORD *)(a1 + 56) )
    v14 = *(_QWORD *)(a1 + 104) + 1LL;
  else
    v14 = *(_QWORD *)(a1 + 104);
  *a3 = ((v13 + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3) + (v14 << *(_DWORD *)(a1 + 124));
LABEL_4:
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}
