/*
 * XREFs of sub_18059FC0C @ 0x18059FC0C
 * Callers:
 *     sub_1803D7D50 @ 0x1803D7D50 (sub_1803D7D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059F5A8 @ 0x18059F5A8 (sub_18059F5A8.c)
 */

__int64 __fastcall sub_18059FC0C(__int64 a1, HWND a2, LONG_PTR a3, __int64 a4)
{
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  LONG_PTR v9; // rdx
  int v10; // edx
  __int64 result; // rax
  int v12; // r9d
  HWND ForegroundWindow; // rax
  HWND v14; // rcx
  BOOL v15; // eax
  bool v16; // di
  _QWORD v17[2]; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  HWND hWnd; // [rsp+78h] [rbp+28h] BYREF
  LONG_PTR dwNewLong; // [rsp+80h] [rbp+30h] BYREF

  dwNewLong = a3;
  hWnd = a2;
  if ( !(unsigned int)USER32_2574(a2) || (unsigned int)USER32_2574(dwNewLong) )
  {
    if ( !a4 )
    {
      SetLastError(0);
      if ( !SetWindowLongPtrW(hWnd, -8, dwNewLong) && GetLastError() )
        return sub_180047FCC(
                 (int)retaddr,
                 195,
                 (int)"shell\\twinui\\experiencemanagers\\lib\\modalwindowhelpers.cpp",
                 v12);
      v9 = dwNewLong;
      goto LABEL_15;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, HWND, LONG_PTR))(*(_QWORD *)a4 + 24LL))(a4, hWnd, dwNewLong);
    v8 = v7;
    if ( v7 < 0 )
    {
      v10 = 187;
      goto LABEL_7;
    }
  }
  else
  {
    sub_180008184((__int64 *)a1);
    v17[0] = &hWnd;
    v17[1] = &dwNewLong;
    v7 = sub_18059F5A8(v6, _InterlockedIncrement(&dword_18075A1E4), (_QWORD *)a1, (__int64)v17);
    v8 = v7;
    if ( v7 == -2147024891 )
    {
      v9 = -1LL;
LABEL_15:
      SetWindowPos(hWnd, (HWND)v9, 0, 0, 0, 0, 0x13u);
      goto LABEL_16;
    }
    if ( v7 < 0 )
    {
      v10 = 178;
LABEL_7:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\experiencemanagers\\lib\\modalwindowhelpers.cpp", v7);
      return v8;
    }
  }
LABEL_16:
  ForegroundWindow = GetForegroundWindow();
  v14 = (HWND)dwNewLong;
  if ( ForegroundWindow == (HWND)dwNewLong )
  {
    SetForegroundWindow(hWnd);
    v14 = (HWND)dwNewLong;
  }
  SetPropW(v14, L"ModalExperienceWindowProp", hWnd);
  v15 = EnableWindow((HWND)dwNewLong, 0);
  *(_QWORD *)(a1 + 8) = hWnd;
  v16 = !v15;
  *(_QWORD *)(a1 + 16) = dwNewLong;
  result = 0LL;
  *(_BYTE *)(a1 + 24) = v16;
  return result;
}
