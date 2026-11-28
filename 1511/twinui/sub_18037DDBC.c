/*
 * XREFs of sub_18037DDBC @ 0x18037DDBC
 * Callers:
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 * Callees:
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 */

__int64 __fastcall sub_18037DDBC(__int64 a1)
{
  __int64 v1; // rcx

  if ( (unsigned __int8)sub_18037DDDC(a1) )
    return *(unsigned int *)(v1 + 36);
  else
    return *(unsigned int *)(v1 + 44);
}
