/*
 * XREFs of ?_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x180283F5C (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x1802849C4 (PathGetClusterSize.c)
 *     ?_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A160 (-_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetFileAllocationSize(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  unsigned int v8; // ebx
  int ClusterSize; // eax
  union _ULARGE_INTEGER v11; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-258h] BYREF

  v8 = 0;
  if ( (*(int (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)a1 + 39)
                                                                                                + 72LL))(
         (char *)a1 + 312,
         a2,
         v12,
         260LL) >= 0
    && (ClusterSize = PathGetClusterSize(v12), GetFileAllStreamAllocationSize(v12, ClusterSize, &v11)) )
  {
    a4->vt = 21;
    a4->uhVal = v11;
  }
  else
  {
    return (unsigned int)CFSFolder::_GetSize(a1, a2, a3, a4);
  }
  return v8;
}
