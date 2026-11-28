/*
 * XREFs of IpSetAllPrefixPolicyParameters @ 0x1C01864D0
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x1C00B0230 (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0186734 (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IpSetAllPrefixPolicyParameters(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rax

  v1 = *(unsigned int *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 16);
  if ( (_DWORD)v1 != 4 )
    return IppSetAllPrefixPolicyParametersHelper(v2, *(_QWORD *)(a1 + 32), v1);
  if ( v2 )
    return 3221225485LL;
  IppResetPrefixPolicy();
  return 0LL;
}
