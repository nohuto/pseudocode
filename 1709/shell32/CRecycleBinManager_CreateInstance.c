/*
 * XREFs of CRecycleBinManager_CreateInstance @ 0x1800A64B0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6210 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CRecycleBinManager_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinManager::CreateInstance(a1, a2, a3);
}
