/*
 * XREFs of sub_180384C80 @ 0x180384C80
 * Callers:
 *     sub_180384914 @ 0x180384914 (sub_180384914.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180384C80(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 184) != -1 )
  {
    *(_DWORD *)(a1 + 180) = 0;
    result = 0LL;
    *(_DWORD *)(a1 + 184) = 0;
    *(_QWORD *)(a1 + 156) = 0LL;
    *(_DWORD *)(a1 + 176) = 1;
  }
  return result;
}
