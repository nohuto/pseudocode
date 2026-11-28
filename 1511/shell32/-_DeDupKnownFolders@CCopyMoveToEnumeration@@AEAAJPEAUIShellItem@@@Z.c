/*
 * XREFs of ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804B6B4C
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804B6E68 (-_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::_DeDupKnownFolders(CCopyMoveToEnumeration *this, struct IUnknown *a2)
{
  HRESULT v2; // ebx
  int v3; // esi
  struct IUnknown *v5; // [rsp+30h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = 0;
  ATL::AtlComPtrAssign(&v5, a2);
  v3 = 0;
  do
  {
    if ( v2 < 0 )
      break;
    *(_QWORD *)SecuritySet = 0LL;
    v2 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)&unk_180707540 + v3,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)SecuritySet);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, __int64, int *))(**(_QWORD **)SecuritySet + 56LL))(
             *(_QWORD *)SecuritySet,
             v5,
             805306368LL,
             &v7);
      if ( v2 >= 0 )
        v2 = v7 == 0 ? 0x80004005 : 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    ++v3;
  }
  while ( (unsigned __int64)v3 < 6 );
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  return (unsigned int)v2;
}
