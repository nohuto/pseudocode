/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894
 * Callers:
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x180118390 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180118770 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180118A70 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180177B60 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180177BA0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800518C0 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B5080 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180118590 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18011B76C (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x18011C790 (-SetDispatchable@CFrameWorkItem@@UEAAJH@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180177BF0 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?Release@?$CComPtr@UIFrameWorkItem@@@ATL@@QEAAXXZ @ 0x1801942E8 (-Release@-$CComPtr@UIFrameWorkItem@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleInner::_Update(CReadingPaneModuleInner *this)
{
  unsigned int updated; // esi
  IUnknown *v3; // rcx
  int v4; // edi
  __int64 (__fastcall *v5)(CDefView *, unsigned int, const struct _GUID *, void **); // rax
  int v6; // eax
  CFrameWorkItem *v8; // rcx
  __int64 (__fastcall *v9)(CFrameWorkItem *__hidden, int); // rax
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  CReadingPaneModuleInner *v11; // [rsp+38h] [rbp-38h]
  void *v12; // [rsp+40h] [rbp-30h]
  void *v13; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  updated = 0;
  if ( *((_QWORD *)this + 32) && *((_QWORD *)this + 35) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    v4 = 1;
    if ( IUnknown_QueryService(v3, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_8;
    v13 = 0LL;
    v5 = *(__int64 (__fastcall **)(CDefView *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 64LL);
    if ( v5 == CDefView::Items )
      v6 = CDefView::Items((CDefView *)ppvOut, 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13);
    else
      v6 = v5((CDefView *)ppvOut, 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13);
    if ( v6 >= 0 )
    {
      v4 = 0;
      v8 = (CFrameWorkItem *)*((_QWORD *)this + 34);
      if ( v8 )
      {
        v9 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int))(*(_QWORD *)v8 + 32LL);
        if ( v9 == CFrameWorkItem::SetDispatchable )
          CFrameWorkItem::SetDispatchable(v8, 0);
        else
          v9(v8, 0);
        ATL::CComPtr<IFrameWorkItem>::Release((char *)this + 272);
      }
      IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 26), &v14);
      v10 = v14;
      v12 = v13;
      v11 = this;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(this, (const struct READINGPANE_UPDATE_PARAMS *)&v10);
      *((_DWORD *)this + 72) = IsReadingPaneVisible(*((struct IUnknown **)this + 26));
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
    if ( v4 )
    {
LABEL_8:
      *((_DWORD *)this + 72) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 0, 0LL, 0);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return updated;
}
