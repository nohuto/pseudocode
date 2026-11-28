/*
 * XREFs of EQoSpPolicyComparePrefixLength @ 0x1C01490AC
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C0147C34 (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     EQoSPrefixLengthFromAddrInfo @ 0x1C0148128 (EQoSPrefixLengthFromAddrInfo.c)
 */

__int64 __fastcall EQoSpPolicyComparePrefixLength(__int64 a1)
{
  __int64 v1; // r10
  unsigned int v2; // eax
  unsigned int v3; // r9d
  __int64 v4; // r11
  bool v5; // cc
  __int64 v6; // r10

  EQoSPrefixLengthFromAddrInfo(a1 + 68);
  v2 = EQoSPrefixLengthFromAddrInfo(v1 + 68);
  v5 = v3 <= v2;
  if ( v3 == v2 )
  {
    EQoSPrefixLengthFromAddrInfo(v4 + 96);
    v2 = EQoSPrefixLengthFromAddrInfo(v6 + 96);
    v5 = v3 <= v2;
  }
  if ( v5 )
    return (unsigned int)(v3 < v2) + 1;
  else
    return 0LL;
}
