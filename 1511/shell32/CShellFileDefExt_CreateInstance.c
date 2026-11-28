/*
 * XREFs of CShellFileDefExt_CreateInstance @ 0x18007ECF0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB490 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFileDefExt_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  return CRegistryVerbsContextMenu_CreateInstance(FileSystem_AddPages, a2, a3);
}
