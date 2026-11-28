/*
 * XREFs of IPsecGetEffectiveSaFromContext @ 0x1C0175A5C
 * Callers:
 *     IPsecVerifyFragment @ 0x1C007A4F0 (IPsecVerifyFragment.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecGetEffectiveSaFromContext(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)a1 & 8) == 0 )
    return *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 488);
  if ( !result )
    return *(_QWORD *)(a1 + 8);
  return result;
}
