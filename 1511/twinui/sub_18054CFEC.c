/*
 * XREFs of sub_18054CFEC @ 0x18054CFEC
 * Callers:
 *     sub_18054CD64 @ 0x18054CD64 (sub_18054CD64.c)
 *     sub_18054CF54 @ 0x18054CF54 (sub_18054CF54.c)
 *     sub_18054D250 @ 0x18054D250 (sub_18054D250.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_18054CFEC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, size_t Size)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !a2 )
    return (unsigned int)-2147319765;
  if ( a5 )
  {
    if ( (_DWORD)Size == *(_DWORD *)(a1 + 24) )
    {
      memcpy(a5, (const void *)(a2 + *(unsigned int *)(a1 + 28)), (unsigned int)Size);
      return v6;
    }
    return (unsigned int)-2147319765;
  }
  return v6;
}
