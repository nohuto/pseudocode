/*
 * XREFs of IPsecMatchSas @ 0x1C0175AF0
 * Callers:
 *     IPsecVerifyFragment @ 0x1C007A4F0 (IPsecVerifyFragment.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPsecMatchSas(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v2 = *(_QWORD *)(a1 + 320);
  if ( v2 && (v3 = *(_QWORD *)(a2 + 320)) != 0 )
    return v2 == v3;
  else
    return a1 == a2;
}
