/*
 * XREFs of ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x180020610
 * Callers:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180020440 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 * Callees:
 *     ?_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z @ 0x180020670 (-_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(
        const struct _GUID *a1,
        __int64 a2,
        struct IFolderTypeDescription *const *a3,
        __int64 a4,
        void **a5)
{
  if ( *a5 == _FindFolderTypeFromCanonicalNameCB )
    return _FindFolderTypeFromCanonicalNameCB(a1, a3, a5[1]);
  else
    return ((__int64 (__fastcall *)(const struct _GUID *, struct IFolderTypeDescription *const *, void *))*a5)(
             a1,
             a3,
             a5[1]);
}
