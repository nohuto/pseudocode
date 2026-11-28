/*
 * XREFs of CStdEnumFmt_Next @ 0x18019B950
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 */

_BOOL8 __fastcall CStdEnumFmt_Next(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  unsigned int v4; // ebp
  _BOOL8 result; // rax
  unsigned int v9; // ebp
  unsigned int v10; // ebx

  v4 = *(_DWORD *)(a1 + 16);
  result = 1LL;
  if ( *(_DWORD *)(a1 + 12) >= v4 )
  {
    v10 = 0;
  }
  else
  {
    v9 = v4 - *(_DWORD *)(a1 + 12);
    v10 = v9;
    if ( v9 >= a2 )
      v10 = a2;
    memcpy_0(a3, (const void *)(32LL * *(unsigned int *)(a1 + 12) + a1 + 24), 32LL * v10);
    *(_DWORD *)(a1 + 12) += v10;
    result = v9 < a2;
  }
  if ( a4 )
    *a4 = v10;
  return result;
}
