/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180177D60
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180050F50 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011B9F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18011D6E0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18011D71C (--1-$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18017874C (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleHost::_QueueUpdateWorkItem(
        struct IUnknown **this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  int ServiceObject; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int started; // eax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-20h] BYREF

  pUnk = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    this[42],
                    &IID_IFrameManager,
                    &OID_FrameTaskManager,
                    &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (void **)&pUnk);
  if ( ServiceObject >= 0 )
  {
    punk = 0LL;
    ServiceObject = CReadingPaneHostUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&punk);
    if ( ServiceObject >= 0 )
    {
      IUnknown_Set(this + 44, punk);
      QueryInterface = pUnk->lpVtbl[1].QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::StartWorkItem )
        started = CFrameTaskManager::StartWorkItem(
                    pUnk,
                    (struct IFrameWorkItem *)punk,
                    &TOID_ReadingPaneHostUpdateTask,
                    1);
      else
        started = ((__int64 (__fastcall *)(LPUNKNOWN, IUnknown *, const struct _GUID *, __int64))QueryInterface)(
                    pUnk,
                    punk,
                    &TOID_ReadingPaneHostUpdateTask,
                    1LL);
      ServiceObject = started;
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((CFrameWorkItem **)&punk);
  }
  ATL::CComPtr<IFrameTaskManager>::~CComPtr<IFrameTaskManager>((CFrameTaskManager **)&pUnk);
  return (unsigned int)ServiceObject;
}
