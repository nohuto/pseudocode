/*
 * XREFs of IppGetEffectiveDadState @ 0x1C00A6AA8
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C00A61A0 (IppNotifyAddressChangeAtPassive.c)
 *     IppFillUnicastAddressRod @ 0x1C00A6A68 (IppFillUnicastAddressRod.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppDadComplete @ 0x1C00AAB28 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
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
