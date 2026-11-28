/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18000CC60
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x18000C940 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18000CA60 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18000CC30 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180398A70 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180398AA0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000A880 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18000C760 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800E74F4 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800E99BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1803990AC (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::_Update(CReadingPaneModuleInner *this)
{
  unsigned int updated; // esi
  IUnknown *v3; // rcx
  int v4; // edi
  __int64 v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  CReadingPaneModuleInner *v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  unsigned int v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  updated = 0;
  if ( *((_QWORD *)this + 32) && *((_QWORD *)this + 35) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    v4 = 1;
    if ( IUnknown_QueryService(v3, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_6;
    v11 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v11) >= 0 )
    {
      v4 = 0;
      v6 = *((_QWORD *)this + 34);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, 0LL);
        ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 272);
      }
      IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 26), &v10);
      v7 = v10;
      v9 = v11;
      v8 = this;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(this, (const struct READINGPANE_UPDATE_PARAMS *)&v7);
      *((_DWORD *)this + 72) = IsReadingPaneVisible(*((struct IUnknown **)this + 26));
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    if ( v4 )
    {
LABEL_6:
      *((_DWORD *)this + 72) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 0, 0LL, 0);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return updated;
}
