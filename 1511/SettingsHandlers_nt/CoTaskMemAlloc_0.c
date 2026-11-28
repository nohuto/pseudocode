/*
 * XREFs of CoTaskMemAlloc_0 @ 0x18000E89E
 * Callers:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18020C430 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     InitPropVariantFromPropVariantDSA @ 0x180275958 (InitPropVariantFromPropVariantDSA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall CoTaskMemAlloc_0(SIZE_T cb)
{
  return CoTaskMemAlloc(cb);
}
