/*
 * XREFs of EQoSpCreateAppName @ 0x1C00B7754
 * Callers:
 *     EQoSGetAppName @ 0x1C00B6DDC (EQoSGetAppName.c)
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall EQoSpCreateAppName(const void **a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)*(unsigned __int16 *)a1 + 40, 0x6E415145u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_DWORD *)PoolWithTag + 5) = a2;
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)a1;
  *((_WORD *)PoolWithTag + 13) = *(_WORD *)a1;
  if ( *(_WORD *)a1 )
  {
    PoolWithTag[4] = PoolWithTag + 5;
    memmove(PoolWithTag + 5, a1[1], *(unsigned __int16 *)a1);
  }
  else
  {
    PoolWithTag[4] = 0LL;
  }
  v10 = *(_QWORD **)(a3 + 8);
  *v9 = a3;
  v9[1] = v10;
  if ( *v10 != a3 )
    __fastfail(3u);
  *v10 = v9;
  result = 0LL;
  *(_QWORD *)(a3 + 8) = v9;
  *a4 = v9;
  return result;
}
