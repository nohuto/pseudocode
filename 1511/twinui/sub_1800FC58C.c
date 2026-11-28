/*
 * XREFs of sub_1800FC58C @ 0x1800FC58C
 * Callers:
 *     sub_1800FD214 @ 0x1800FD214 (sub_1800FD214.c)
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 * Callees:
 *     sub_1800FC650 @ 0x1800FC650 (sub_1800FC650.c)
 */

__int64 __fastcall sub_1800FC58C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800FC650(v1);
  }
  return result;
}
