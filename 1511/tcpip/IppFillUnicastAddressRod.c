/*
 * XREFs of IppFillUnicastAddressRod @ 0x1C0062FF8
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00605C0 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C0061C44 (IppGetExternalScopeId.c)
 *     IppGetEffectiveDadState @ 0x1C0063038 (IppGetEffectiveDadState.c)
 */

__int64 __fastcall IppFillUnicastAddressRod(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)a2 = IppGetExternalScopeId(*(_QWORD *)(a1 + 8), **(const IN6_ADDR ***)(a1 + 16));
  result = IppGetEffectiveDadState(a1);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
