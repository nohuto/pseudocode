/*
 * XREFs of sub_1803C8870 @ 0x1803C8870
 * Callers:
 *     sub_1803C8D00 @ 0x1803C8D00 (sub_1803C8D00.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803C86C4 @ 0x1803C86C4 (sub_1803C86C4.c)
 *     sub_1803C8844 @ 0x1803C8844 (sub_1803C8844.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 */

void __fastcall sub_1803C8870(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  HWND v6; // rsi
  __int64 v7; // r14
  const WCHAR *v8; // rax
  bool v9; // zf
  const WCHAR *v10; // rax
  void *v11; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[80]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v14[40]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v15[264]; // [rsp+240h] [rbp+140h] BYREF

  sub_1803C86C4(v14, a1 + 1, a3, a4);
  sub_1803C8B54(v14, v13);
  pExecInfo.cbSize = 112;
  v6 = (HWND)SHCORE_188(DefWindowProcW, -3LL, 0LL, 0LL, 0LL, 0LL);
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  v7 = *a1;
  pExecInfo.hwnd = v6;
  pExecInfo.fMask = 256;
  if ( v7 && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 40LL))(v7, &v11) >= 0 )
  {
    pExecInfo.fMask |= 0x200000u;
    pExecInfo.hIcon = v11;
  }
  if ( (*(_DWORD *)(a2 + 104) & 0x100) != 0
    && sub_18004A51C(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\PowerShell\\3",
         (const WCHAR *)L"ConsoleHostShortcutTarget",
         2u,
         v15,
         0x104u) >= 0 )
  {
    v8 = v15;
  }
  else if ( (*(_BYTE *)(a2 + 104) & 4) != 0 )
  {
    v8 = *(const WCHAR **)(a2 + 56);
  }
  else
  {
    v8 = *(const WCHAR **)(a2 + 32);
  }
  v9 = *((_BYTE *)a1 + 328) == 0;
  pExecInfo.lpFile = v8;
  v10 = (const WCHAR *)L"runas";
  if ( v9 )
    v10 = *(const WCHAR **)(a2 + 80);
  pExecInfo.lpVerb = v10;
  pExecInfo.nShow = 10;
  ShellExecuteExW(&pExecInfo);
  if ( v6 )
    DestroyWindow(v6);
  sub_18010D850((__int64)v14, 0);
  sub_1800E85E0((__int64)v13);
  sub_1803C8844(v14);
}
