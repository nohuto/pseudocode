/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1C020E208
 * Callers:
 *     LfsWrite @ 0x1C00D0160 (LfsWrite.c)
 *     LfsGetActiveLsnRange @ 0x1C020E17C (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // r10
  __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 == a1 + 144 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 72);
      if ( *(_DWORD *)(a1 + 80) > v9 )
        v9 = *(_DWORD *)(a1 + 80);
      v7 = *(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124);
      v8 = ((unsigned __int64)v9 + *(_QWORD *)(a1 + 64)) >> 3;
      goto LABEL_9;
    }
    v10 = *(_QWORD *)(a1 + 64);
    if ( v10 == *(_QWORD *)(a1 + 56) )
      v11 = *(_QWORD *)(a1 + 104) + 1LL;
    else
      v11 = *(_QWORD *)(a1 + 104);
    *a3 = ((v10 + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3) + (v11 << *(_DWORD *)(a1 + 124));
  }
  else
  {
    v6 = *(unsigned int *)(v4 + 40);
    if ( ((unsigned int)v6 & *(_DWORD *)(a1 + 44)) == 0 )
    {
      v7 = (v6 + *(_QWORD *)(v4 + 16) + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3;
      v8 = *(_QWORD *)(v4 + 32) << *(_DWORD *)(a1 + 124);
LABEL_9:
      *a3 = v8 + v7;
      goto LABEL_14;
    }
    *a3 = ((unsigned __int64)(v6 + *(_QWORD *)(v4 + 16)) >> 3) + (*(_QWORD *)(v4 + 32) << *(_DWORD *)(a1 + 124));
  }
LABEL_14:
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}
