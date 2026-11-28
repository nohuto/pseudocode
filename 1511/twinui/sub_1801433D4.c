/*
 * XREFs of sub_1801433D4 @ 0x1801433D4
 * Callers:
 *     sub_1801432BC @ 0x1801432BC (sub_1801432BC.c)
 * Callees:
 *     sub_1805630F4 @ 0x1805630F4 (sub_1805630F4.c)
 */

char __fastcall sub_1801433D4(__int64 a1, unsigned int a2)
{
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  double sizeInInches; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( GetIntegratedDisplaySize(&sizeInInches) >= 0 )
    return sub_1805630F4(v5, v4, a2);
  return v3;
}
