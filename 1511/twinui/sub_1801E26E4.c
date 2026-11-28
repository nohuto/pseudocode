/*
 * XREFs of sub_1801E26E4 @ 0x1801E26E4
 * Callers:
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E26E4(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*a1 + 88), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = *a1;
      *(_DWORD *)(*a1 + 92) = 0;
    }
  }
  return result;
}
