/*
 * XREFs of sub_1801E35D0 @ 0x1801E35D0
 * Callers:
 *     sub_180175EE2 @ 0x180175EE2 (sub_180175EE2.c)
 * Callees:
 *     sub_1801E35F0 @ 0x1801E35F0 (sub_1801E35F0.c)
 */

__int64 __fastcall sub_1801E35D0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_1801E35F0();
  }
  return result;
}
