/*
 * XREFs of sub_1800B1FBC @ 0x1800B1FBC
 * Callers:
 *     sub_1800B1C74 @ 0x1800B1C74 (sub_1800B1C74.c)
 *     sub_1804886A8 @ 0x1804886A8 (sub_1804886A8.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1800B1FBC(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  unsigned int v4; // ecx

  v3 = OpenStateExplicit(-6LL);
  v4 = 0;
  *a2 = v3;
  if ( !v3 )
    return (unsigned int)sub_1800B1F90();
  return v4;
}
