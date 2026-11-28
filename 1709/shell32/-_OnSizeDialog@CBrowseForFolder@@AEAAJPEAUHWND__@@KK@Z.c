/*
 * XREFs of ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x180248A08
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18024751C (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_SizeControls@CBrowseForFolder@@AEAAPEAXPEAUHWND__@@PEAXUtagRECT@@HH@Z @ 0x180248E7C (-_SizeControls@CBrowseForFolder@@AEAAPEAXPEAUHWND__@@PEAXUtagRECT@@HH@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSizeDialog(CBrowseForFolder *this, HWND a2, int a3, int a4)
{
  int v8; // edx
  unsigned int v9; // eax
  HWND v10; // rcx
  int v11; // ebp
  int v12; // ebx
  HDWP v13; // rax
  int v14; // r15d
  int v15; // r14d
  void *v16; // rsi
  HWND DlgItem; // rax
  HDWP v18; // rax
  CBrowseForFolder *v19; // rcx
  struct tagRECT *v20; // r9
  void *v21; // rax
  tagRECT v23; // [rsp+40h] [rbp-68h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-58h] BYREF

  GetWindowRect(a2, &Rect);
  v8 = Rect.right - Rect.left;
  v9 = Rect.bottom - Rect.top;
  v10 = (HWND)*((_QWORD *)this + 8);
  if ( (unsigned int)(Rect.right - Rect.left) < *((_DWORD *)this + 27) )
    v8 = *((_DWORD *)this + 27);
  if ( v9 < *((_DWORD *)this + 28) )
    v9 = *((_DWORD *)this + 28);
  v11 = v8 - *((_DWORD *)this + 25);
  v12 = v9 - *((_DWORD *)this + 26);
  *((_DWORD *)this + 25) = v8;
  *((_DWORD *)this + 26) = v9;
  GetWindowRect(v10, &v23);
  MapWindowPoints(0LL, a2, (LPPOINT)&v23, 2u);
  if ( v11 || v12 )
  {
    v13 = BeginDeferWindowPos(15);
    v14 = a4 - *((_DWORD *)this + 30);
    v15 = a3 - *((_DWORD *)this + 29);
    v16 = v13;
    DlgItem = GetDlgItem(a2, 14151);
    SetWindowPos(DlgItem, 0LL, v15, v14, 0, 0, 0x15u);
    if ( v16 )
    {
      v18 = DeferWindowPos(
              v16,
              *((HWND *)this + 8),
              0LL,
              0,
              0,
              v11 + v23.right - v23.left,
              v12 + v23.bottom - v23.top,
              0x16u);
      if ( v18 )
      {
        v21 = CBrowseForFolder::_SizeControls(v19, a2, v18, v20, v11, v12);
        if ( v21 )
          EndDeferWindowPos(v21);
      }
    }
  }
  return 0LL;
}
