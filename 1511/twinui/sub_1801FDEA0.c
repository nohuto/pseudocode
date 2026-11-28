/*
 * XREFs of sub_1801FDEA0 @ 0x1801FDEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FEBDC @ 0x1801FEBDC (sub_1801FEBDC.c)
 */

__int64 __fastcall sub_1801FDEA0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
  if ( (_DWORD)result == 1 )
    return sub_1801FEBDC(a1 + 240);
  return result;
}
