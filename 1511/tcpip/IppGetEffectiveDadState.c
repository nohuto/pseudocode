/*
 * XREFs of IppGetEffectiveDadState @ 0x1C0063038
 * Callers:
 *     IppFillUnicastAddressRod @ 0x1C0062FF8 (IppFillUnicastAddressRod.c)
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0087FE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetEffectiveDadState(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 != 4 )
    return v1;
  result = 3LL;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) )
    return v1;
  return result;
}
