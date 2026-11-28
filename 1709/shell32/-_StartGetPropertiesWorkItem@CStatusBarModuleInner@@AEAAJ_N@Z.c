/*
 * XREFs of ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180006F3C
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180007710 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x18000728C (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180007320 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180019498 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18008CD3C (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_StartGetPropertiesWorkItem(CStatusBarModuleInner *this, bool a2)
{
  int PropertiesWorkItem; // edi
  struct IShellItemArray *v5; // rcx
  struct IShellItemArray *v6; // r9
  struct IUnknown *v7; // rdx
  const struct _tagpropertykey *v9; // [rsp+38h] [rbp-40h]
  const struct _GUID *v10; // [rsp+40h] [rbp-38h]
  struct IUnknown *v11; // [rsp+50h] [rbp-28h] BYREF
  void *v12; // [rsp+58h] [rbp-20h] BYREF

  v12 = 0LL;
  PropertiesWorkItem = IUnknown_QueryServiceObject(
                         *((struct IUnknown **)this + 26),
                         &IID_IFrameManager,
                         &OID_FrameTaskManager,
                         &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                         &v12);
  if ( PropertiesWorkItem >= 0 )
  {
    v5 = (struct IShellItemArray *)*((_QWORD *)this + 34);
    v6 = (struct IShellItemArray *)*((_QWORD *)this + 32);
    v7 = (struct IUnknown *)*((_QWORD *)this + 26);
    v11 = 0LL;
    PropertiesWorkItem = CreateGetPropertiesWorkItem(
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
    if ( PropertiesWorkItem >= 0 )
    {
      PropertiesWorkItem = (*(__int64 (__fastcall **)(void *, struct IUnknown *, void *, __int64))(*(_QWORD *)v12 + 24LL))(
                             v12,
                             v11,
                             &TOID_StatusBarModuleGetPropertiesTask,
                             1LL);
      if ( PropertiesWorkItem >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 36, v11);
        CStatusBarModuleInner::_TrackFetchProperties(this, 0LL);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  return (unsigned int)PropertiesWorkItem;
}
