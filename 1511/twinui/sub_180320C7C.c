/*
 * XREFs of sub_180320C7C @ 0x180320C7C
 * Callers:
 *     sub_180321CFC @ 0x180321CFC (sub_180321CFC.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 * Callees:
 *     sub_180320C14 @ 0x180320C14 (sub_180320C14.c)
 */

__int64 __fastcall sub_180320C7C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180320C14(a1) )
    return a1;
  return v1;
}
