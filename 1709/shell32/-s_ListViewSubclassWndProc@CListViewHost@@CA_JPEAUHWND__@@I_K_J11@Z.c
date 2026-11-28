/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180056E70 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005A89C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005DD5C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005DFF0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005E5D0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180060D8C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180061780 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1803B0DA0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803B3158 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803B3998 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1803B6034 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1803B6478 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  int v6; // r12d
  __int64 v8; // r14
  int v9; // r15d
  unsigned int v10; // edi
  UINT v11; // eax
  _QWORD *v13; // r15
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  void (*v17)(void); // rax
  char v18; // dl
  __int64 v19; // rcx
  HWND Focus; // rax
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  HWND Ancestor; // rax
  signed int v25; // r14d
  _DWORD *v26; // rax
  int v27; // edx
  signed int v28; // r9d
  int Item; // eax
  HWND v30; // r15
  HWND v31; // rdi
  bool v32; // dl
  LPVOID *ppv; // [rsp+28h] [rbp-E0h]
  const char *v34; // [rsp+30h] [rbp-D8h]
  WPARAM wParama; // [rsp+48h] [rbp-C0h]
  HWND v36; // [rsp+50h] [rbp-B8h]
  int v37[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v38[2]; // [rsp+68h] [rbp-A0h] BYREF
  const char *v39; // [rsp+70h] [rbp-98h]
  const char *v40; // [rsp+78h] [rbp-90h]
  __int16 v41; // [rsp+80h] [rbp-88h]
  GUID v42; // [rsp+88h] [rbp-80h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-70h] BYREF
  HWND pv; // [rsp+A0h] [rbp-68h] BYREF
  int v45; // [rsp+A8h] [rbp-60h]
  WPARAM v46; // [rsp+B0h] [rbp-58h]
  _DWORD *v47; // [rsp+B8h] [rbp-50h]
  __int64 v48; // [rsp+C0h] [rbp-48h]
  __int64 v49; // [rsp+C8h] [rbp-40h]
  char *v50; // [rsp+D0h] [rbp-38h]
  struct IListControlHost *v51; // [rsp+D8h] [rbp-30h] BYREF
  VARIANT pvar; // [rsp+E0h] [rbp-28h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v6 = 0;
  wParama = wParam;
  v36 = hWnd;
  v8 = 0LL;
  LODWORD(v50) = uMsg;
  if ( !dwRefData )
    return v8;
  v9 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  v10 = (unsigned int)v50;
  if ( (unsigned int)v50 > 0x104B || (unsigned int)v50 >= 0x2E3 && (unsigned int)v50 < 0x102C )
    goto LABEL_5;
  if ( (unsigned int)v50 > 0x204 )
  {
    if ( (_DWORD)v50 == 738 )
    {
      v18 = 1;
      goto LABEL_88;
    }
    if ( (_DWORD)v50 != 4140 && (_DWORD)v50 != 4171 )
      goto LABEL_5;
    if ( (_DWORD)v50 == 4140 )
    {
      v25 = wParam;
    }
    else
    {
      if ( (*lParam & 0x1020B) == 0 )
      {
LABEL_31:
        if ( qword_1805EF868 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
        {
          GetProcFromComCtl32(&qword_1805EF868, 413LL);
          wParam = wParama;
          hWnd = v36;
        }
        if ( qword_1805EF868 )
          v8 = qword_1805EF868(hWnd, v10, wParam, lParam);
        else
          v8 = 0LL;
        v13 = (_QWORD *)(dwRefData + 1048);
        if ( dwRefData != -1048LL )
        {
          v14 = *v13;
          *(_DWORD *)(dwRefData + 1064) = -1;
          if ( v14 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 104LL))(v14, *(unsigned int *)(dwRefData + 1056));
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 16LL))(*v13);
          }
          *v13 = 0LL;
          *(_QWORD *)(dwRefData + 1056) = 0LL;
        }
        v9 = 0;
        goto LABEL_5;
      }
      v25 = lParam[1];
    }
    if ( v25 != -1 )
    {
      v26 = *(_DWORD **)(dwRefData + 160);
      v27 = v26 ? *v26 : 0;
      v28 = *(_DWORD *)(dwRefData + 168);
      if ( !v26 || !*v26 || v28 > v25 || v25 > v27 + v28 - 1 )
      {
        Item = CListViewHost::_GetItem((CListViewHost *)dwRefData, v25, (struct IItem **)(dwRefData + 1048));
        wParam = wParama;
        hWnd = v36;
        if ( Item >= 0 )
          *(_DWORD *)(dwRefData + 1064) = v25;
      }
    }
    goto LABEL_31;
  }
  if ( (_DWORD)v50 == 516 )
  {
    Ancestor = GetAncestor(hWnd, 1u);
    SendMessageW(Ancestor, 0x204u, wParama, (LPARAM)lParam);
  }
  else
  {
    if ( (_DWORD)v50 == 61 )
    {
      if ( !*(_QWORD *)(dwRefData + 1080)
        && (*(_BYTE *)(dwRefData + 984) & 0x20) == 0
        && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
        && CoCreateInstance(
             &CLSID_AccPropServices,
             0LL,
             0x15u,
             &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             (LPVOID *)(dwRefData + 1080)) >= 0 )
      {
        v21 = *(__int64 **)(dwRefData + 1080);
        v22 = *v21;
        v23 = *(_QWORD *)(dwRefData + 824);
        v42 = PROPID_ACC_NAME;
        if ( (*(int (__fastcall **)(__int64 *, __int64, __int64, _QWORD, GUID *, WCHAR *))(v22 + 56))(
               v21,
               v23,
               4294967292LL,
               0LL,
               &v42,
               Buffer) < 0 )
          SafeRelease<IShellFolder3>((__int64 *)(dwRefData + 1080));
      }
      goto LABEL_5;
    }
    if ( (_DWORD)v50 == 15 )
    {
      v9 = 0;
      if ( qword_1805EF868 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32(&qword_1805EF868, 413LL);
        wParam = wParama;
        hWnd = v36;
      }
      if ( qword_1805EF868 )
        v8 = qword_1805EF868(hWnd, 15LL, wParam, lParam);
      v15 = *(_DWORD *)(dwRefData + 840);
      if ( (v15 & 0x1000) != 0 )
      {
        v16 = *(_QWORD *)(dwRefData + 8);
        *(_DWORD *)(dwRefData + 840) = v15 & 0xFFFFEFFF;
        TrackOperation(v16, L"ViewPaintDone", 1LL, 1LL);
        v51 = 0LL;
        if ( (int)CListViewHost::_GetHost((CListViewHost *)dwRefData, &v51) >= 0 )
        {
          v17 = *(void (**)(void))(*(_QWORD *)v51 + 136LL);
          if ( (char *)v17 == (char *)CDefView::OnPaintDone )
            CDefView::OnPaintDone(v51);
          else
            v17();
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v51);
      }
      goto LABEL_5;
    }
    if ( (_DWORD)v50 != 71 )
    {
      if ( (_DWORD)v50 == 258 )
      {
        if ( wParam == 9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          CListViewHost::_HandleTab((CListViewHost *)dwRefData, Focus);
        }
        else if ( SHRegGetBoolValueFromHKCUHKLM(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                    L"TypeAhead",
                    0)
               && IUnknown_QueryService(
                    *(IUnknown **)(dwRefData + 8),
                    &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
                    &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                    &ppvOut) >= 0 )
        {
          pv = v36;
          v46 = wParama;
          v45 = 258;
          v47 = lParam;
          v48 = 0LL;
          v49 = 0LL;
          memset(&pvar, 0, sizeof(pvar));
          if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
          {
            if ( (int)IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL, 0LL, &pvar, 0LL) >= 0 )
              v9 = 0;
            VariantClear(&pvar);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      goto LABEL_5;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
    {
      v18 = 0;
LABEL_88:
      CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)(dwRefData + 136), v18);
    }
  }
LABEL_5:
  v11 = dword_1805F05F8;
  if ( !dword_1805F05F8 )
  {
    v11 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1805F05F8 = v11;
  }
  if ( v10 == v11 && IsAppThemed() && (*(_BYTE *)(dwRefData + 984) & 0x20) == 0 )
    goto LABEL_91;
  if ( !v9 )
    goto LABEL_13;
  if ( qword_1805EF868 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    GetProcFromComCtl32(&qword_1805EF868, 413LL);
  if ( !qword_1805EF868 )
LABEL_91:
    v8 = 0LL;
  else
    v8 = qword_1805EF868(v36, v10, wParama, lParam);
LABEL_13:
  switch ( v10 )
  {
    case 0x87u:
      if ( GetKeyState(17) >= 0 )
      {
        v30 = (HWND)SendMessageW(*(HWND *)(dwRefData + 824), 0x101Fu, 0LL, 0LL);
        if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v30) )
        {
          v31 = GetFocus();
          LOBYTE(v6) = GetKeyState(16) >= 0;
          if ( v31 != v30 || v6 )
          {
            if ( v31 == *(HWND *)(dwRefData + 824) && v6 )
              v8 |= 2uLL;
          }
          else
          {
            v8 |= 2uLL;
          }
        }
      }
      break;
    case 0x47u:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
        CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(dwRefData + 136), 0);
      goto LABEL_56;
    case 0x2E2u:
      CListViewHost::OnDPIChanged((CListViewHost *)dwRefData);
LABEL_56:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
      {
        *(_QWORD *)v38 = retaddr;
        v39 = "shell\\shell32\\listviewhost.cpp";
        v40 = "ViewSubclassProc setredraw check";
        v41 = 1419;
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v19, 0LL, 1LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v37, v32);
        if ( *(int *)(dwRefData + 1020) > 0 )
        {
          LODWORD(v34) = v10;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x58E,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (__int64)&stru_18058DA60,
            v34);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (int)v37,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v38,
            (const struct DiagnosticsInfo *)ppv);
        }
        if ( *(_QWORD *)v37 )
          *(_DWORD *)(*(_QWORD *)v37 + 16LL) = v37[3];
      }
      break;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v8;
}
