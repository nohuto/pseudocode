/*
 * XREFs of ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18011A0DC
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18011A488 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180119D68 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x180119DCC (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011B9F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18011D6E0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18011D71C (--1-$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180124154 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_StartGetPropertiesWorkItem(CStatusBarModuleInner *this, bool a2)
{
  int ServiceObject; // edi
  struct IShellItemArray *v5; // rcx
  struct IShellItemArray *v6; // r9
  struct IUnknown *v7; // rdx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int started; // eax
  const struct _tagpropertykey *v11; // [rsp+38h] [rbp-40h]
  const struct _GUID *v12; // [rsp+40h] [rbp-38h]
  struct IUnknown *v13; // [rsp+50h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+58h] [rbp-20h] BYREF

  pUnk = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    *((struct IUnknown **)this + 26),
                    &IID_IFrameManager,
                    &OID_FrameTaskManager,
                    &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (void **)&pUnk);
  if ( ServiceObject >= 0 )
  {
    v5 = (struct IShellItemArray *)*((_QWORD *)this + 34);
    v6 = (struct IShellItemArray *)*((_QWORD *)this + 32);
    v7 = (struct IUnknown *)*((_QWORD *)this + 26);
    v13 = 0LL;
    ServiceObject = CreateGetPropertiesWorkItem(
                      this,
                      v7,
                      a2,
                      v6,
                      *((_DWORD *)this + 66),
                      v5,
                      *((_DWORD *)this + 70),
                      v11,
                      v12,
                      (void **)&v13);
    if ( ServiceObject >= 0 )
    {
      QueryInterface = pUnk->lpVtbl[1].QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::StartWorkItem )
        started = CFrameTaskManager::StartWorkItem(
                    pUnk,
                    (struct IFrameWorkItem *)v13,
                    &TOID_StatusBarModuleGetPropertiesTask,
                    1);
      else
        started = ((__int64 (__fastcall *)(LPUNKNOWN, struct IUnknown *, const struct _GUID *, __int64))QueryInterface)(
                    pUnk,
                    v13,
                    &TOID_StatusBarModuleGetPropertiesTask,
                    1LL);
      ServiceObject = started;
      if ( started >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 36, v13);
        CStatusBarModuleInner::_TrackFetchProperties((__int64)this, 0);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v13);
  }
  ATL::CComPtr<IFrameTaskManager>::~CComPtr<IFrameTaskManager>(&pUnk);
  return (unsigned int)ServiceObject;
}
