/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005A810
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1800BBCDC (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BDA6C (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1800BF800 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180447B10 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x18044803C (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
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
  __int64 v9; // r14
  int v10; // r15d
  UINT v11; // eax
  _QWORD *v13; // r15
  __int64 v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(HWND, __int64, WPARAM, _DWORD *); // rax
  signed int v19; // r14d
  _DWORD *v20; // rax
  int v21; // edx
  signed int v22; // r9d
  HWND Focus; // rax
  HWND Ancestor; // rax
  int Item; // eax
  HWND v26; // r15
  HWND v27; // rbx
  WPARAM wParama; // [rsp+48h] [rbp-C0h]
  HWND hwnd; // [rsp+50h] [rbp-B8h]
  HWND hwnd_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-A0h] BYREF
  HWND pv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  WPARAM v34; // [rsp+80h] [rbp-88h]
  _DWORD *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-70h]
  VARIANT pvar; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR Buffer[264]; // [rsp+B8h] [rbp-50h] BYREF

  v6 = 0;
  wParama = wParam;
  hwnd = hWnd;
  v9 = 0LL;
  if ( !dwRefData )
    return v9;
  v10 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  if ( (uMsg < 0x2E3 || uMsg >= 0x102C) && (uMsg >= 0x102 || uMsg < 0x3E) )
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
            v15 = *(__int64 **)(dwRefData + 448);
            v16 = *v15;
            v17 = *(_QWORD *)(dwRefData + 264);
            *(GUID *)hwnd_8 = PROPID_ACC_NAME;
            if ( (*(int (__fastcall **)(__int64 *, __int64, __int64, _QWORD, HWND *, WCHAR *))(v16 + 56))(
                   v15,
                   v17,
                   4294967292LL,
                   0LL,
                   hwnd_8,
                   Buffer) < 0 )
              SafeRelease<IShellItemArray>((__int64 *)(dwRefData + 448));
          }
          break;
        case 0xFu:
          v18 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_1806BB158;
          v10 = 0;
          if ( qword_1806BB158 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
          {
            GetProcFromComCtl32(&qword_1806BB158, 413LL);
            v18 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_1806BB158;
            wParam = wParama;
            hWnd = hwnd;
          }
          if ( v18 )
            v9 = v18(hWnd, 15LL, wParam, lParam);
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
                      &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
                      &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                      &ppvOut) >= 0 )
          {
            pv = hwnd;
            v34 = wParama;
            LODWORD(v33) = 258;
            v35 = lParam;
            v36 = 0LL;
            v37 = 0LL;
            memset(&pvar, 0, sizeof(pvar));
            if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
            {
              if ( (int)IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL, 0LL, &pvar, 0LL) >= 0 )
                v10 = 0;
              VariantClear(&pvar);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          break;
      }
      goto LABEL_10;
    }
    if ( uMsg != 738 )
    {
      if ( uMsg != 4140 && uMsg != 4171 )
        goto LABEL_10;
      if ( uMsg == 4140 )
      {
        v19 = wParam;
      }
      else
      {
        if ( (*lParam & 0x1020B) == 0 )
        {
LABEL_31:
          if ( qword_1806BB158 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
          {
            GetProcFromComCtl32(&qword_1806BB158, 413LL);
            wParam = wParama;
            hWnd = hwnd;
          }
          if ( qword_1806BB158 )
            v9 = qword_1806BB158(hWnd, uMsg, wParam, lParam);
          else
            v9 = 0LL;
          v13 = (_QWORD *)(dwRefData + 416);
          if ( dwRefData != -416LL )
          {
            v14 = *v13;
            *(_DWORD *)(dwRefData + 432) = -1;
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 104LL))(
                v14,
                *(unsigned int *)(dwRefData + 424));
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 16LL))(*v13);
            }
            *v13 = 0LL;
            *(_QWORD *)(dwRefData + 424) = 0LL;
          }
          v10 = 0;
          goto LABEL_10;
        }
        v19 = lParam[1];
      }
      if ( v19 != -1 )
      {
        v20 = *(_DWORD **)(dwRefData + 160);
        v21 = v20 ? *v20 : 0;
        v22 = *(_DWORD *)(dwRefData + 168);
        if ( !v20 || !*v20 || v22 > v19 || v19 > v21 + v22 - 1 )
        {
          Item = CListViewHost::_GetItem((CListViewHost *)dwRefData, v19, (struct IItem **)(dwRefData + 416));
          wParam = wParama;
          hWnd = hwnd;
          if ( Item >= 0 )
            *(_DWORD *)(dwRefData + 432) = v19;
        }
      }
      goto LABEL_31;
    }
    if ( (*(_BYTE *)(dwRefData + 356) & 4) != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(dwRefData + 304) + 648LL))(
        *(_QWORD *)(dwRefData + 304),
        0x80000LL,
        0LL,
        0LL);
  }
LABEL_10:
  v11 = dword_1806BBE60;
  if ( !dword_1806BBE60 )
  {
    v11 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1806BBE60 = v11;
  }
  if ( uMsg == v11 && IsAppThemed() && (*(_BYTE *)(dwRefData + 356) & 0x20) == 0 )
    goto LABEL_80;
  if ( v10 )
  {
    if ( qword_1806BB158 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      GetProcFromComCtl32(&qword_1806BB158, 413LL);
    if ( !qword_1806BB158 )
    {
LABEL_80:
      v9 = 0LL;
      goto LABEL_18;
    }
    v9 = qword_1806BB158(hwnd, uMsg, wParama, lParam);
  }
LABEL_18:
  if ( uMsg == 135 )
  {
    if ( GetKeyState(17) >= 0 )
    {
      v26 = (HWND)SendMessageW(*(HWND *)(dwRefData + 264), 0x101Fu, 0LL, 0LL);
      if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v26) )
      {
        v27 = GetFocus();
        LOBYTE(v6) = GetKeyState(16) >= 0;
        if ( v27 != v26 || v6 )
        {
          if ( v27 == *(HWND *)(dwRefData + 264) && v6 )
            v9 |= 2uLL;
        }
        else
        {
          v9 |= 2uLL;
        }
      }
    }
  }
  else if ( uMsg == 738 )
  {
    CListViewHost::OnDPIChanged((CListViewHost *)dwRefData);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v9;
}
