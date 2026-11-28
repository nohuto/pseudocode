/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800BAFC8 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800BC448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BD388 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800BDB18 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BE2F0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180445EF0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18002224C (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x1800224E8 (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x1800B8490 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BD10C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800BE1F0 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateArrangeFeedback(CListViewHost *this)
{
  __int64 (__fastcall *v2)(__int64, int, __int64); // rax
  int v3; // eax
  unsigned int v4; // edi
  int v5; // r8d
  HWND hWnd; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+38h] [rbp-38h] BYREF
  struct IListControlHost *v8; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v9[20]; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+5Ch] [rbp-14h]

  if ( *((_QWORD *)this + 38)
    && *((_QWORD *)this + 19)
    && *((_QWORD *)this + 46)
    && (*((_BYTE *)this + 356) & 0x20) == 0
    && (*((_DWORD *)this + 70) & 0x400) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    CListViewHost::_ClearArrangeFeedback(this);
    if ( *((_DWORD *)this + 90) == 4 || (*((_BYTE *)this + 356) & 1) != 0 || (*((_DWORD *)this + 70) & 0x800) != 0 )
    {
      v8 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v8) >= 0 )
      {
        v2 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v8 + 120LL);
        v3 = v2 == CDefView::OnGetSortColumn
           ? CDefView::OnGetSortColumn((__int64)v8, 1, (__int64)v9)
           : v2((__int64)v8, 1, (__int64)v9);
        if ( v3 >= 0
          && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 46) + 216LL))(
               *((_QWORD *)this + 46),
               1LL,
               v9,
               &v7) >= 0 )
        {
          v4 = CListViewHost::_ColumnOrderToIndex(this, v7);
          if ( v4 != -1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 224LL))(*((_QWORD *)this + 38), v4);
            if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 38) + 520LL))(
                   *((_QWORD *)this + 38),
                   &hWnd) >= 0 )
            {
              v5 = 512;
              if ( v10 == 1 )
                v5 = 1024;
              SetHeaderFlags(hWnd, v4, v5);
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
