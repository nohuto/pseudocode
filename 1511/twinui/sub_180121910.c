/*
 * XREFs of sub_180121910 @ 0x180121910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180121910(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCORE_188(sub_180025FC0, -3LL, 0LL, 0LL, 0LL, a1 - 16);
  *(_QWORD *)(a1 + 128) = v3;
  if ( !v3 )
    return (unsigned int)sub_1800B1F90();
  return v1;
}
