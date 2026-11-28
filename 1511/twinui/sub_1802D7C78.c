/*
 * XREFs of sub_1802D7C78 @ 0x1802D7C78
 * Callers:
 *     sub_1802D68E0 @ 0x1802D68E0 (sub_1802D68E0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1802D7C78(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCORE_188(sub_1802D89C0, -3LL, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 152) = v3;
  if ( !v3 )
    return (unsigned int)sub_1800B1F90();
  return v1;
}
