/*
 * XREFs of sub_180053C10 @ 0x180053C10
 * Callers:
 *     sub_180053C00 @ 0x180053C00 (sub_180053C00.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180053C10(__int64 a1)
{
  HWND WindowW; // rax
  int v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || GetPropW(WindowW, L"IsExplorerShuttingDown") )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 8));
  v6 = 0LL;
  sub_1800CA7D0(&v6);
  v3 = sub_1800B79AC(a1, &xmmword_1805EF1D0, &v6, 0LL);
  if ( v3 < 0 )
    sub_180145174(retaddr, 49LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v3);
  else
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
  return sub_1800CA7D0(&v6);
}
