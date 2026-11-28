/*
 * XREFs of CStdEnumFmt_Next @ 0x18025D750
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

__int64 __fastcall CStdEnumFmt_Next(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v7; // esi
  unsigned int v8; // ebx

  v4 = *(_DWORD *)(a1 + 16);
  v7 = 1;
  if ( *(_DWORD *)(a1 + 12) >= v4 )
  {
    v8 = 0;
  }
  else
  {
    v8 = v4 - *(_DWORD *)(a1 + 12);
    if ( v8 >= a2 )
    {
      v8 = a2;
      v7 = 0;
    }
    memcpy_0(a3, (const void *)(32LL * *(unsigned int *)(a1 + 12) + a1 + 24), 32LL * v8);
    *(_DWORD *)(a1 + 12) += v8;
  }
  if ( a4 )
    *a4 = v8;
  return v7;
}
