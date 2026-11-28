/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800EBE9C
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800E93DC (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800EA9F8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800EB75C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800EBF14 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800EC7A0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180442DA0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800EB840 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800EC71C (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x180442A28 (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1804437B0 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_UpdateArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // eax
  unsigned int v3; // ebp
  unsigned int v4; // r9d
  unsigned int v5; // r8d
  HWND hWnd; // [rsp+20h] [rbp-58h] BYREF
  struct IListControlHost *v7; // [rsp+28h] [rbp-50h] BYREF
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[20]; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+4Ch] [rbp-2Ch]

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
      v7 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v7) >= 0
        && (*(int (__fastcall **)(struct IListControlHost *, __int64, _BYTE *))(*(_QWORD *)v7 + 120LL))(v7, 1LL, v9) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 46) + 216LL))(
             *((_QWORD *)this + 46),
             1LL,
             v9,
             &v8) >= 0 )
      {
        v2 = CListViewHost::_ColumnOrderToIndex(this, v8);
        v3 = v2;
        if ( v2 != -1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 224LL))(*((_QWORD *)this + 38), v2);
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 38) + 520LL))(*((_QWORD *)this + 38), &hWnd) >= 0 )
          {
            v5 = 512;
            if ( v10 == 1 )
              v5 = 1024;
            SetHeaderFlags(hWnd, v3, v5, v4);
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
