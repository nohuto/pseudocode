/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180177BF0
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011B9F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18011D6E0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18011D71C (--1-$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180177EB8 (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleInner::_QueueUpdateWorkItem(
        struct IUnknown **this,
        const struct READINGPANE_UPDATE_PARAMS *a2)
{
  int ServiceObject; // ebx
  struct IFrameWorkItem *v5; // rdx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int started; // eax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-20h] BYREF

  pUnk = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    this[26],
                    &IID_IFrameManager,
                    &OID_FrameTaskManager,
                    &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (void **)&pUnk);
  if ( ServiceObject >= 0 )
  {
    punk = 0LL;
    ServiceObject = CReadingPaneUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&punk);
    if ( ServiceObject >= 0 )
    {
      IUnknown_Set(this + 34, punk);
      v5 = (struct IFrameWorkItem *)this[34];
      QueryInterface = pUnk->lpVtbl[1].QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::StartWorkItem )
        started = CFrameTaskManager::StartWorkItem(pUnk, v5, &TOID_ReadingPaneUpdateTask, 1);
      else
        started = ((__int64 (__fastcall *)(LPUNKNOWN, struct IFrameWorkItem *, const struct _GUID *, __int64))QueryInterface)(
                    pUnk,
                    v5,
                    &TOID_ReadingPaneUpdateTask,
                    1LL);
      ServiceObject = started;
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((CFrameWorkItem **)&punk);
  }
  ATL::CComPtr<IFrameTaskManager>::~CComPtr<IFrameTaskManager>((CFrameTaskManager **)&pUnk);
  return (unsigned int)ServiceObject;
}
