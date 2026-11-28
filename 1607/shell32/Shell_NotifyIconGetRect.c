/*
 * XREFs of Shell_NotifyIconGetRect @ 0x18013E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  HWND WindowW; // r14
  UINT uID; // eax
  int hWnd; // ecx
  GUID guidItem; // xmm0
  HWND v10; // r8
  int v11; // eax
  int v12; // r15d
  ULONG_PTR v13; // rdx
  __int64 v15; // rcx
  HWND v16; // r8
  HWND v17; // r8
  LONG v18; // edx
  LONG v19; // r8d
  ULONG_PTR v20; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-29h] BYREF
  int v22; // [rsp+48h] [rbp-21h]
  int *v23; // [rsp+50h] [rbp-19h]
  ULONG_PTR dwResult; // [rsp+58h] [rbp-11h] BYREF
  int v25; // [rsp+60h] [rbp-9h] BYREF
  _DWORD v26[5]; // [rsp+64h] [rbp-5h] BYREF
  GUID v27; // [rsp+78h] [rbp+Fh]
  ULONG_PTR lpdwResult; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  LODWORD(v4) = -2147467259;
  if ( !identifier || !iconLocation )
    return -2147467261;
  *(_QWORD *)&iconLocation->left = 0LL;
  *(_QWORD *)&iconLocation->right = 0LL;
  v5 = *(_QWORD *)&identifier->guidItem.Data1 - *(_QWORD *)&GUID_ShellNotifyTaskbarOffset.Data1;
  if ( !v5 )
    v5 = *(_QWORD *)identifier->guidItem.Data4 - *(_QWORD *)GUID_ShellNotifyTaskbarOffset.Data4;
  if ( v5 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
    {
      if ( identifier->cbSize == 40 )
      {
        memset_0(v26, 0, 0x24uLL);
        uID = identifier->uID;
        hWnd = (int)identifier->hWnd;
        guidItem = identifier->guidItem;
        v10 = identifier->hWnd;
        v26[2] = 0;
        v26[4] = uID;
        v23 = &v25;
        v26[3] = hWnd;
        v26[1] = 32;
        v27 = guidItem;
        v25 = 880096291;
        lParam = 3LL;
        v22 = 40;
        v26[0] = 2;
        v11 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v10, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
        v12 = 0;
        if ( v11 )
        {
          v13 = dwResult;
          if ( dwResult == 0xFFFFFFFF )
          {
            v15 = *(_QWORD *)&v27.Data1 - *(_QWORD *)&GUID_ShellNotifyChevron.Data1;
            if ( *(_QWORD *)&v27.Data1 == *(_QWORD *)&GUID_ShellNotifyChevron.Data1 )
              v15 = *(_QWORD *)v27.Data4 - *(_QWORD *)GUID_ShellNotifyChevron.Data4;
            if ( v15 )
            {
              v16 = identifier->hWnd;
              v27 = GUID_ShellNotifyChevron;
              v11 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v16, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
              v13 = dwResult;
              v12 = 1;
            }
          }
          if ( v11 && v13 )
          {
            v17 = identifier->hWnd;
            v26[0] = 1;
            if ( (unsigned int)SendMessageTimeoutW(
                                 WindowW,
                                 0x4Au,
                                 (WPARAM)v17,
                                 (LPARAM)&lParam,
                                 3u,
                                 0x1B58u,
                                 &lpdwResult) )
            {
              v18 = (__int16)lpdwResult;
              v19 = SWORD1(lpdwResult);
              v20 = dwResult >> 16;
              iconLocation->right = (__int16)lpdwResult + (__int16)dwResult;
              iconLocation->left = v18;
              iconLocation->top = v19;
              iconLocation->bottom = v19 + (__int16)v20;
              return v12 != 0;
            }
          }
        }
      }
      else
      {
        LODWORD(v4) = -2147024809;
      }
    }
  }
  else
  {
    if ( !SetRectEmpty(iconLocation) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B,
        (__int64)"shell\\shell32\\shlnotrc.cpp",
        (const char *)0x80004005LL);
    LODWORD(v4) = 0;
  }
  return v4;
}
