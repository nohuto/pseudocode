/*
 * XREFs of IppValidateCompartmentRwParameters @ 0x1C015CEC4
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C008AFF4 (IppFindOrCreateCompartmentById.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C015CEEC (IppValidateSetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppValidateCompartmentRwParameters(_DWORD *a1)
{
  if ( (unsigned int)(a1[2] - 256) > 0xFFFFFEFE )
    return (unsigned int)(*a1 + 1) > 3 ? 0xC000000D : 0;
  else
    return 3221225485LL;
}
