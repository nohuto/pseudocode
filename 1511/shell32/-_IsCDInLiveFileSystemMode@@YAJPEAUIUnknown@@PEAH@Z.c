/*
 * XREFs of ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x180274950
 * Callers:
 *     ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180272910 (-_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentItem @ 0x180069AB8 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsCDInLiveFileSystemMode(struct IUnknown *a1, CDefView *a2)
{
  int v3; // esi
  BOOL v5[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v6; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 0;
  v6 = 0LL;
  v3 = IUnknown_QueryCurrentItem(a1, a2, &v6);
  if ( v3 >= 0 )
  {
    *(_QWORD *)v5 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &BHID_SFObject,
           &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
           v5) >= 0 )
      v3 = (*(__int64 (__fastcall **)(_QWORD, CDefView *))(**(_QWORD **)v5 + 104LL))(*(_QWORD *)v5, a2);
    if ( *(_QWORD *)v5 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)v3;
}
