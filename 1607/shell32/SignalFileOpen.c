/*
 * XREFs of SignalFileOpen @ 0x18007AE60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18007AF50 (-SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180091B04 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

BOOL __stdcall SignalFileOpen(LPCITEMIDLIST pidl)
{
  BOOL v2; // ebx
  HWND ShellWindow; // rax
  HWND v4; // rsi
  unsigned int v5; // ecx
  void *v6; // rax
  void *v7; // rdi
  _DWORD *v8; // rax
  UINT v9; // eax
  DWORD dwProcessId; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  ShellWindow = GetShellWindow();
  v4 = ShellWindow;
  if ( ShellWindow )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    if ( dwProcessId )
    {
      v6 = SHWaitOp_Create(v5, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, dwProcessId);
      v7 = v6;
      if ( v6 )
      {
        SendMessageW(v4, 0x413u, (WPARAM)v6, dwProcessId);
        v8 = SHLockShared(v7, dwProcessId);
        if ( v8 )
        {
          LOBYTE(v2) = v8[3] != 0;
          SHUnlockShared(v8);
        }
        SHFreeShared(v7, dwProcessId);
      }
    }
  }
  else
  {
    LOBYTE(v2) = SHWaitOp_OperateInternal(8u, (const struct _ITEMIDLIST_ABSOLUTE *)pidl) == 0LL;
  }
  v9 = RegisterWindowMessageW(L"ShellFileOpened");
  BroadcastSystemMessageW(0x10u, 0LL, v9, 0LL, 0LL);
  return v2;
}
