/*
 * XREFs of ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18003B364
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18003B714 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18003A9C8 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x18003B008 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x18003B07C (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     IUnknown_QueryServiceObject @ 0x1800DB9D0 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_StartGetPropertiesWorkItem(CStatusBarModuleInner *this, bool a2)
{
  int ServiceObject; // ebx
  struct IShellItemArray *v5; // rcx
  struct IShellItemArray *v6; // r9
  struct IUnknown *v7; // rdx
  const struct _tagpropertykey *v9; // [rsp+38h] [rbp-40h]
  const struct _GUID *v10; // [rsp+40h] [rbp-38h]
  struct IUnknown *v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF

  v12 = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    *((_QWORD *)this + 26),
                    (unsigned int)&IID_IFrameManager,
                    (unsigned int)&OID_FrameTaskManager,
                    (unsigned int)&GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (__int64)&v12);
  if ( ServiceObject >= 0 )
  {
    v5 = (struct IShellItemArray *)*((_QWORD *)this + 34);
    v6 = (struct IShellItemArray *)*((_QWORD *)this + 32);
    v7 = (struct IUnknown *)*((_QWORD *)this + 26);
    v11 = 0LL;
    ServiceObject = CreateGetPropertiesWorkItem(
                      this,
                      v7,
                      a2,
                      v6,
                      *((_DWORD *)this + 66),
                      v5,
                      *((_DWORD *)this + 70),
                      v9,
                      v10,
                      (void **)&v11);
    if ( ServiceObject >= 0 )
    {
      ServiceObject = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, void *, __int64))(*(_QWORD *)v12 + 24LL))(
                        v12,
                        v11,
                        &TOID_StatusBarModuleGetPropertiesTask,
                        1LL);
      if ( ServiceObject >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 36, v11);
        CStatusBarModuleInner::_TrackFetchProperties((__int64)this, 0);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)ServiceObject;
}
