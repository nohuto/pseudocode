/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800CA3E4 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBCA0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBDC0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1803ACF40 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803AF094 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803AF898 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1803B1B10 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1803B1F54 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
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
  __int64 (__fastcall *v15)(HWND, __int64, WPARAM, _DWORD *); // rax
  char v16; // dl
  __int64 v17; // rcx
  HWND Focus; // rax
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  HWND Ancestor; // rax
  signed int v23; // r14d
  _DWORD *v24; // rax
  int v25; // edx
  signed int v26; // r9d
  int Item; // eax
  HWND v28; // r15
  HWND v29; // rdi
  LPVOID *ppv; // [rsp+28h] [rbp-E0h]
  const char *v31; // [rsp+30h] [rbp-D8h]
  WPARAM wParama; // [rsp+48h] [rbp-C0h]
  HWND hwnd; // [rsp+50h] [rbp-B8h]
  int v34[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v35[2]; // [rsp+68h] [rbp-A0h] BYREF
  const char *v36; // [rsp+70h] [rbp-98h]
  const char *v37; // [rsp+78h] [rbp-90h]
  __int16 v38; // [rsp+80h] [rbp-88h]
  GUID v39; // [rsp+88h] [rbp-80h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-70h] BYREF
  HWND pv; // [rsp+A0h] [rbp-68h] BYREF
  int v42; // [rsp+A8h] [rbp-60h]
  WPARAM v43; // [rsp+B0h] [rbp-58h]
  _DWORD *v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-48h]
  __int64 v46; // [rsp+C8h] [rbp-40h]
  char *v47; // [rsp+D0h] [rbp-38h]
  VARIANT pvar; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v6 = 0;
  wParama = wParam;
  hwnd = hWnd;
  v8 = 0LL;
  LODWORD(v47) = uMsg;
  if ( !dwRefData )
    return v8;
  v9 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 152));
  v10 = (unsigned int)v47;
  if ( (unsigned int)v47 >= 0x2E3 && (unsigned int)v47 < 0x102C || (unsigned int)v47 > 0x104B )
    goto LABEL_11;
  if ( (unsigned int)v47 > 0x204 )
  {
    if ( (_DWORD)v47 == 738 )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(hWnd, 0LL, 1LL);
      v16 = 1;
      goto LABEL_48;
    }
    if ( (_DWORD)v47 != 4140 && (_DWORD)v47 != 4171 )
      goto LABEL_11;
    if ( (_DWORD)v47 == 4140 )
    {
      v23 = wParam;
    }
    else
    {
      if ( (*lParam & 0x1020B) == 0 )
      {
LABEL_30:
        if ( qword_1805EC740 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
        {
          GetProcFromComCtl32((FARPROC *)&qword_1805EC740, (const CHAR *)0x19D);
          wParam = wParama;
          hWnd = hwnd;
        }
        if ( qword_1805EC740 )
          v8 = qword_1805EC740(hWnd, v10, wParam, lParam);
        else
          v8 = 0LL;
        v13 = (_QWORD *)(dwRefData + 1056);
        if ( dwRefData != -1056LL )
        {
          v14 = *v13;
          *(_DWORD *)(dwRefData + 1072) = -1;
          if ( v14 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 104LL))(v14, *(unsigned int *)(dwRefData + 1064));
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 16LL))(*v13);
          }
          *v13 = 0LL;
          *(_QWORD *)(dwRefData + 1064) = 0LL;
        }
        v9 = 0;
        goto LABEL_11;
      }
      v23 = lParam[1];
    }
    if ( v23 != -1 )
    {
      v24 = *(_DWORD **)(dwRefData + 168);
      v25 = v24 ? *v24 : 0;
      v26 = *(_DWORD *)(dwRefData + 176);
      if ( !v24 || !*v24 || v26 > v23 || v23 > v25 + v26 - 1 )
      {
        Item = CListViewHost::_GetItem((CListViewHost *)dwRefData, v23, (struct IItem **)(dwRefData + 1056));
        wParam = wParama;
        hWnd = hwnd;
        if ( Item >= 0 )
          *(_DWORD *)(dwRefData + 1072) = v23;
      }
    }
    goto LABEL_30;
  }
  switch ( (_DWORD)v47 )
  {
    case 0x204:
      Ancestor = GetAncestor(hWnd, 1u);
      SendMessageW(Ancestor, 0x204u, wParama, (LPARAM)lParam);
      goto LABEL_11;
    case 0x3D:
      if ( !*(_QWORD *)(dwRefData + 1088)
        && (*(_BYTE *)(dwRefData + 992) & 0x20) == 0
        && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
        && CoCreateInstance(
             &CLSID_AccPropServices,
             0LL,
             0x15u,
             &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             (LPVOID *)(dwRefData + 1088)) >= 0 )
      {
        v19 = *(__int64 **)(dwRefData + 1088);
        v20 = *v19;
        v21 = *(_QWORD *)(dwRefData + 832);
        v39 = PROPID_ACC_NAME;
        if ( (*(int (__fastcall **)(__int64 *, __int64, __int64, _QWORD, GUID *, WCHAR *))(v20 + 56))(
               v19,
               v21,
               4294967292LL,
               0LL,
               &v39,
               Buffer) < 0 )
          SafeRelease<IShellFolder3>((__int64 *)(dwRefData + 1088));
      }
      goto LABEL_11;
    case 0xF:
      v15 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_1805EC740;
      v9 = 0;
      if ( qword_1805EC740 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32((FARPROC *)&qword_1805EC740, (const CHAR *)0x19D);
        v15 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_1805EC740;
        wParam = wParama;
        hWnd = hwnd;
      }
      if ( v15 )
        v8 = v15(hWnd, 15LL, wParam, lParam);
      CListViewHost::_EndListViewDoneEvent((CListViewHost *)dwRefData);
      goto LABEL_11;
  }
  if ( (_DWORD)v47 != 71 )
  {
    if ( (_DWORD)v47 == 258 )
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
        pv = hwnd;
        v43 = wParama;
        v42 = 258;
        v44 = lParam;
        v45 = 0LL;
        v46 = 0LL;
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
    goto LABEL_11;
  }
  v16 = 0;
LABEL_48:
  CListViewHost::PrepareForBatchPositionChanges((HWND *)(dwRefData + 144), v16);
LABEL_11:
  v11 = dword_1805ED3CC;
  if ( !dword_1805ED3CC )
  {
    v11 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1805ED3CC = v11;
  }
  if ( v10 == v11 && IsAppThemed() && (*(_BYTE *)(dwRefData + 992) & 0x20) == 0 )
    goto LABEL_85;
  if ( !v9 )
    goto LABEL_19;
  if ( qword_1805EC740 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    GetProcFromComCtl32((FARPROC *)&qword_1805EC740, (const CHAR *)0x19D);
  if ( !qword_1805EC740 )
LABEL_85:
    v8 = 0LL;
  else
    v8 = qword_1805EC740(hwnd, v10, wParama, lParam);
LABEL_19:
  switch ( v10 )
  {
    case 0x87u:
      if ( GetKeyState(17) >= 0 )
      {
        v28 = (HWND)SendMessageW(*(HWND *)(dwRefData + 832), 0x101Fu, 0LL, 0LL);
        if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v28) )
        {
          v29 = GetFocus();
          LOBYTE(v6) = GetKeyState(16) >= 0;
          if ( v29 != v28 || v6 )
          {
            if ( v29 == *(HWND *)(dwRefData + 832) && v6 )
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
      CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(dwRefData + 144), 0);
LABEL_50:
      *(_QWORD *)v35 = retaddr;
      v36 = "shell\\shell32\\listviewhost.cpp";
      v37 = "ViewSubclassProc setredraw check";
      v38 = 1515;
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v17, 0LL, 1LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v34);
      if ( *(int *)(dwRefData + 1028) > 0 )
      {
        LODWORD(v31) = v10;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x5ED,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)0x8000FFFFLL,
          (__int64)&stru_18058BF80,
          v31);
        wil::details::ReportFeatureError(
          (wil::details *)0x8000FFFFLL,
          (int)v34,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v35,
          (const struct DiagnosticsInfo *)ppv);
      }
      if ( *(_QWORD *)v34 )
        *(_DWORD *)(*(_QWORD *)v34 + 16LL) = v34[3];
      break;
    case 0x2E2u:
      CListViewHost::OnDPIChanged((CListViewHost *)dwRefData);
      goto LABEL_50;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 152), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v8;
}
