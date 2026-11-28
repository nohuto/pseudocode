/*
 * XREFs of SHPropStgWriteMultipleStub @ 0x1802CD430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgWriteMultipleStub(
        IPropertyStorage *pps,
        UINT *puCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[],
        PROPID propidNameFirst)
{
  return SHPropStgWriteMultiple(pps, puCodePage, cpspec, rgpspec, rgvar, propidNameFirst);
}
