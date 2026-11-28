/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1C01492B8
 * Callers:
 *     LfsWrite @ 0x1C00D63E0 (LfsWrite.c)
 *     LfsGetActiveLsnRange @ 0x1C014924C (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  _QWORD *v3; // r10
  _QWORD *v6; // r10
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 result; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx

  v3 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v3 != v3 )
  {
    v6 = (_QWORD *)*v3;
    v7 = *((unsigned int *)v6 + 10);
    if ( ((unsigned int)v7 & *(_DWORD *)(a1 + 44)) != 0 )
    {
      v8 = ((unsigned __int64)(v7 + v6[2]) >> 3) + (v6[4] << *(_DWORD *)(a1 + 124));
LABEL_4:
      *a3 = v8;
      goto LABEL_5;
    }
    v10 = (v7 + v6[2] + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3;
    v11 = v6[4] << *(_DWORD *)(a1 + 124);
LABEL_15:
    v8 = v11 + v10;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 64);
    if ( v13 == *(_QWORD *)(a1 + 56) )
      v14 = *(_QWORD *)(a1 + 104) + 1LL;
    else
      v14 = *(_QWORD *)(a1 + 104);
    v10 = v14 << *(_DWORD *)(a1 + 124);
    v11 = (v13 + (unsigned __int64)*(unsigned int *)(a1 + 80)) >> 3;
    goto LABEL_15;
  }
  v12 = *(_DWORD *)(a1 + 72);
  if ( *(_DWORD *)(a1 + 80) > v12 )
    v12 = *(_DWORD *)(a1 + 80);
  *a3 = (((unsigned __int64)v12 + *(_QWORD *)(a1 + 64)) >> 3) + (*(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124));
LABEL_5:
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}
