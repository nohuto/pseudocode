/*
 * XREFs of sub_1803C32C8 @ 0x1803C32C8
 * Callers:
 *     sub_1803C41E0 @ 0x1803C41E0 (sub_1803C41E0.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C32C8(__int64 a1)
{
  HWND WindowW; // rax
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  LPVOID v6; // [rsp+38h] [rbp+10h] BYREF

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || GetPropW(WindowW, L"IsExplorerShuttingDown") )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 8));
  v6 = 0LL;
  sub_1800CA7D0((__int64 *)&v6);
  v3 = sub_1800B79AC((__int64 *)a1, (const IID *)&dword_1805EF1F0, &v6, 0);
  if ( v3 >= 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
  else
    sub_180145174((int)retaddr, 49, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v3);
  return sub_1800CA7D0((__int64 *)&v6);
}
