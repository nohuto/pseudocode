/*
 * XREFs of sub_18032C15C @ 0x18032C15C
 * Callers:
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 * Callees:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 */

__int64 __fastcall sub_18032C15C(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 632) )
  {
    if ( a2 )
      *(_BYTE *)(a1 + 633) = 0;
    return sub_180329D70(a1, (__int64 *)(a1 + 600));
  }
  return result;
}
