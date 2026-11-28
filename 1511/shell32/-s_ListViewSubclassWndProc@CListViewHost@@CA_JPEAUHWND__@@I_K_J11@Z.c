/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800EB8B0 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800EC224 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1800EDFE0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180444DA8 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x18044534C (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v8; // r12
  int v9; // r13d
  UINT v10; // eax
  _QWORD *v12; // r13
  __int64 v13; // rax
  __int64 **v14; // rdi
  LPWSTR v15; // r12
  HWND Focus; // rax
  __int64 *v17; // rsi
  __int64 v18; // rax
  HWND Ancestor; // rax
  signed int v20; // edi
  _DWORD *v21; // rax
  int v22; // ecx
  signed int v23; // edx
  HWND v24; // r14
  HWND v25; // rdi
  BOOL v26; // esi
  WPARAM wParama; // [rsp+38h] [rbp-D0h]
  HWND v28; // [rsp+40h] [rbp-C8h]
  _DWORD *v29; // [rsp+48h] [rbp-C0h]
  GUID v30; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-A0h] BYREF
  HWND pv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  WPARAM v34; // [rsp+80h] [rbp-88h]
  _DWORD *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-70h]
  VARIANT pvar; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR Buffer[264]; // [rsp+B8h] [rbp-50h] BYREF

  v29 = lParam;
  wParama = wParam;
  v28 = hWnd;
  v8 = 0LL;
  if ( !dwRefData )
    return v8;
  v9 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  if ( (uMsg < 0x2E1 || uMsg >= 0x102C) && (uMsg >= 0x102 || uMsg < 0x3E) )
  {
    if ( uMsg <= 0x204 )
    {
      switch ( uMsg )
      {
        case 0x204u:
          Ancestor = GetAncestor(hWnd, 1u);
          SendMessageW(Ancestor, 0x204u, wParama, (LPARAM)lParam);
          break;
        case 0x3Du:
          v14 = (__int64 **)(dwRefData + 448);
          if ( !*(_QWORD *)(dwRefData + 448)
            && (*(_BYTE *)(dwRefData + 356) & 0x20) == 0
            && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
            && CoCreateInstance(
                 &CLSID_AccPropServices,
                 0LL,
                 0x15u,
                 &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
                 (LPVOID *)(dwRefData + 448)) >= 0 )
          {
            v17 = *v14;
            v18 = **v14;
            v30 = PROPID_ACC_NAME;
            if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, GUID *, WCHAR *))(v18 + 56))(
                   v17,
                   *(_QWORD *)(dwRefData + 264),
                   4294967292LL,
                   0LL,
                   &v30,
                   Buffer) < 0 )
              SafeRelease<IShellFolder3>((__int64 *)(dwRefData + 448));
          }
          break;
        case 0xFu:
          v15 = qword_180707D60;
          v9 = 0;
          if ( qword_180707D60 == (LPWSTR)-1LL )
          {
            GetProcFromComCtl32((FARPROC *)&qword_180707D60, (const CHAR *)0x19D);
            v15 = qword_180707D60;
          }
          if ( v15 )
            v8 = ((__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))v15)(v28, 15LL, wParama, lParam);
          else
            v8 = 0LL;
          CListViewHost::_EndListViewDoneEvent((CListViewHost *)dwRefData);
          break;
        case 0x102u:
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
                      (const GUID *const)&SID_SExplorerFrame,
                      &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                      &ppvOut) >= 0 )
          {
            pv = v28;
            v34 = wParama;
            LODWORD(v33) = 258;
            v35 = lParam;
            v36 = 0LL;
            v37 = 0LL;
            memset(&pvar, 0, sizeof(pvar));
            if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
            {
              if ( (int)IUnknown_Exec(ppvOut, &CGID_NavBand, 12LL, 0LL, &pvar, 0LL, wParama, v28, v29) >= 0 )
                v9 = 0;
              VariantClear(&pvar);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          break;
      }
      goto LABEL_10;
    }
    if ( uMsg == 736 )
    {
      CListViewHost::_ResizeListViewImageList((CListViewHost *)dwRefData);
      goto LABEL_10;
    }
    if ( uMsg == 4140 || uMsg == 4171 )
    {
      if ( uMsg == 4140 )
      {
        v20 = wParam;
      }
      else
      {
        if ( (*lParam & 0x1020B) == 0 )
        {
LABEL_29:
          if ( qword_180707D60 == (LPWSTR)-1LL )
            GetProcFromComCtl32((FARPROC *)&qword_180707D60, (const CHAR *)0x19D);
          if ( qword_180707D60 )
            v8 = ((__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180707D60)(v28, uMsg, wParama, v29);
          v12 = (_QWORD *)(dwRefData + 416);
          if ( dwRefData != -416LL )
          {
            v13 = *v12;
            *(_DWORD *)(dwRefData + 432) = -1;
            if ( v13 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 104LL))(
                v13,
                *(unsigned int *)(dwRefData + 424));
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 16LL))(*v12);
            }
            *v12 = 0LL;
            *(_QWORD *)(dwRefData + 424) = 0LL;
          }
          v9 = 0;
          goto LABEL_10;
        }
        v20 = lParam[1];
      }
      if ( v20 != -1 )
      {
        v21 = *(_DWORD **)(dwRefData + 160);
        v22 = v21 ? *v21 : 0;
        v23 = *(_DWORD *)(dwRefData + 168);
        if ( (!v21 || !*v21 || v23 > v20 || v20 > v22 + v23 - 1)
          && CListViewHost::_GetItem((CListViewHost *)dwRefData, v20, (struct IItem **)(dwRefData + 416)) >= 0 )
        {
          *(_DWORD *)(dwRefData + 432) = v20;
        }
      }
      goto LABEL_29;
    }
  }
LABEL_10:
  v10 = dword_18070B47C;
  if ( !dword_18070B47C )
  {
    v10 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_18070B47C = v10;
  }
  if ( uMsg == v10 && IsAppThemed() && (*(_BYTE *)(dwRefData + 356) & 0x20) == 0 )
    goto LABEL_78;
  if ( v9 )
  {
    if ( qword_180707D60 == (LPWSTR)-1LL )
      GetProcFromComCtl32((FARPROC *)&qword_180707D60, (const CHAR *)0x19D);
    if ( !qword_180707D60 )
    {
LABEL_78:
      v8 = 0LL;
      goto LABEL_18;
    }
    v8 = ((__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180707D60)(v28, uMsg, wParama, v29);
  }
LABEL_18:
  if ( uMsg == 135 && GetKeyState(17) >= 0 )
  {
    v24 = (HWND)SendMessageW(*(HWND *)(dwRefData + 264), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v24) )
    {
      if ( (v25 = GetFocus(), v26 = GetKeyState(16) >= 0, v25 == v24) && !v26
        || v25 == *(HWND *)(dwRefData + 264) && v26 )
      {
        v8 |= 2uLL;
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v8;
}
