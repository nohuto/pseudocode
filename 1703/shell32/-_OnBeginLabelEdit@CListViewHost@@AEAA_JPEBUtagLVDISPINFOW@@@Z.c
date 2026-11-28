/*
 * XREFs of ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B2030
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800CA520 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_OnBeginLabelEdit(CListViewHost *this, const struct tagLVDISPINFOW *a2)
{
  int v4; // r14d
  __int64 v5; // rcx
  __int64 v6; // rbp
  unsigned int iItem; // edx
  IUnknown *v8; // rsi
  int FocusedGroup; // eax
  __int64 v10; // rbx
  int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF
  struct IListControlHost *v15; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  v6 = 0LL;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*(_BYTE *)(v5 + 992) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 872) + 416LL))(*(_QWORD *)(v5 + 872), 5LL);
  iItem = a2->item.iItem;
  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, iItem, (struct IItem **)&punk) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 109) + 432LL))(*((_QWORD *)this + 109), &v13) >= 0 )
  {
    v15 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v15) >= 0
      && (*(int (__fastcall **)(struct IListControlHost *, IUnknown *, __int64))(*(_QWORD *)v15 + 96LL))(v15, punk, v13) >= 0 )
    {
      v8 = punk;
      v4 = 0;
      FocusedGroup = CListViewHost::_GetFocusedGroup(this);
      v10 = *((_QWORD *)this + 107);
      v11 = FocusedGroup;
      IUnknown_Set((IUnknown **)(v10 + 48), v8);
      *(_DWORD *)(v10 + 56) = v11;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  LOBYTE(v6) = v4 != 0;
  return v6;
}
