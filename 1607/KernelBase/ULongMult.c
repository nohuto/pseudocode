/*
 * XREFs of ULongMult @ 0x1800708B0
 * Callers:
 *     CreateRestrictedToken @ 0x1800706B0 (CreateRestrictedToken.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongMult(ULONG ulMultiplicand, ULONG ulMultiplier, ULONG *pulResult)
{
  unsigned __int64 v3; // r9

  v3 = ulMultiplier * (unsigned __int64)ulMultiplicand;
  if ( v3 > 0xFFFFFFFF )
  {
    *pulResult = -1;
    return -2147024362;
  }
  else
  {
    *pulResult = v3;
    return 0;
  }
}
