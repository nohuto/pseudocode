/*
 * XREFs of sub_180044F24 @ 0x180044F24
 * Callers:
 *     sub_180045078 @ 0x180045078 (sub_180045078.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180044F24(__int64 a1, _DWORD *a2)
{
  HWND ShellWindow; // rbx
  int SystemMetrics; // eax
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int v10; // edx
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-29h]
  __int128 v19; // [rsp+40h] [rbp-9h] BYREF
  _DWORD v20[12]; // [rsp+50h] [rbp+7h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
  {
    v15 = -2147023496;
    sub_1800E45D0(
      retaddr,
      73LL,
      "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      2147943800LL);
    return v15;
  }
  memset(v20, 0, 0x2DuLL);
  SystemMetrics = GetSystemMetrics(76);
  v20[5] = *a2 - SystemMetrics;
  v20[7] = a2[2] - SystemMetrics;
  v6 = GetSystemMetrics(77);
  v7 = a2[3];
  v8 = a2[1];
  *(_QWORD *)&v19 = 0LL;
  v20[6] = v8 - v6;
  v9 = v7;
  v10 = v7 - a2[1];
  DWORD2(v19) = a2[2] - *a2;
  v20[8] = v9 - v6;
  v11 = *(_QWORD *)(a1 + 32);
  HIDWORD(v19) = v10;
  v12 = v19;
  *(_QWORD *)&v19 = 0LL;
  v18 = v11;
  v13 = *(_QWORD *)(a1 + 24);
  *(_OWORD *)&v20[1] = v12;
  v20[0] = 27;
  *(_DWORD *)((char *)&v20[9] + 1) = 1;
  *(_DWORD *)((char *)&v20[10] + 1) = 1;
  v14 = dwmapi_147(v13, ShellWindow, 0LL, v20, v18, &v19, a1 + 16);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 103LL;
LABEL_10:
    sub_1800E45D0(
      retaddr,
      v17,
      "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      (unsigned int)v14);
    goto LABEL_5;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 128LL))(
          *(_QWORD *)(a1 + 40),
          v19,
          1LL,
          0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 106LL;
    goto LABEL_10;
  }
  v15 = 0;
LABEL_5:
  sub_1800CA7D0(&v19);
  return v15;
}
