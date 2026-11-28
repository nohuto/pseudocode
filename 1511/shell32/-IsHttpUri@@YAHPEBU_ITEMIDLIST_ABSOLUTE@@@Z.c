/*
 * XREFs of ?IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028089C
 * Callers:
 *     CreateLinkToPidl @ 0x180281B5C (CreateLinkToPidl.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsHttpUri(const ITEMIDLIST *a1)
{
  int v1; // ebp
  unsigned int v2; // esi
  int v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  BOOL v6[2]; // [rsp+38h] [rbp-20h] BYREF
  void *v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) < 0 )
    goto LABEL_9;
  *(_QWORD *)v6 = 0LL;
  v2 = 1;
  v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         &BHID_SFObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v6 + 192LL))(*(_QWORD *)v6, &v5);
    if ( v3 >= 0 && (v5 == 2 || v5 == 11) )
      v1 = 1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v6);
  if ( v3 < 0 || !v1 )
LABEL_9:
    v2 = 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return v2;
}
