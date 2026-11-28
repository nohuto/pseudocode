/*
 * XREFs of sub_18000ABD0 @ 0x18000ABD0
 * Callers:
 *     sub_18000B8D0 @ 0x18000B8D0 (sub_18000B8D0.c)
 * Callees:
 *     sub_180009610 @ 0x180009610 (sub_180009610.c)
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 *     sub_18000AA44 @ 0x18000AA44 (sub_18000AA44.c)
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18000DEC0 @ 0x18000DEC0 (sub_18000DEC0.c)
 *     sub_18000E6C0 @ 0x18000E6C0 (sub_18000E6C0.c)
 *     sub_180042970 @ 0x180042970 (sub_180042970.c)
 *     sub_180049DCC @ 0x180049DCC (sub_180049DCC.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D43C @ 0x18021D43C (sub_18021D43C.c)
 */

__int64 __fastcall sub_18000ABD0(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // r15
  _QWORD *v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64); // rsi
  int v9; // eax
  int v10; // esi
  int v11; // eax
  unsigned int v12; // r14d
  HWND WindowW; // rax
  LPARAM v14; // rbx
  _TP_TIMER *v15; // rsi
  DWORD LastError; // ebx
  unsigned int v17; // edi
  bool v19; // r13
  __int64 (__fastcall *v20)(_QWORD); // rsi
  int v21; // eax
  __int64 (__fastcall *v22)(_QWORD); // r14
  int v23; // eax
  __int64 v24; // rsi
  __int64 (__fastcall *v25)(__int64); // r14
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+28h] [rbp-D8h]
  char v32; // [rsp+30h] [rbp-D0h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h]
  __int64 (__fastcall **v35)(); // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v36[24]; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+98h] [rbp-68h]
  _BYTE v39[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h]
  void *Block; // [rsp+D8h] [rbp-28h]
  char v42; // [rsp+E0h] [rbp-20h]
  _BYTE v43[168]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v44[8]; // [rsp+198h] [rbp+98h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v31 = a1;
  v3 = (int *)(a1 + 56);
  v30 = *(_DWORD *)(a1 + 56);
  v5 = (_QWORD *)(a1 + 912);
  v6 = a3;
  if ( *v5 )
    sub_1801352B4(v5, 0LL);
  if ( *v3 == 1 )
    goto LABEL_51;
  if ( *v3 != 2 )
  {
    if ( *v3 == 6 )
    {
      LOBYTE(a3) = **(_DWORD **)(a1 + 624) == 1;
      sub_18010D660(&v35, a1 + 576, a3);
      v7 = *(_QWORD *)(a1 + 80);
      v35 = off_1805EF488;
      v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 144LL);
      if ( v8 == sub_18000DEC0 )
        v9 = sub_18000DEC0(v7);
      else
        v9 = v8(v7);
      v10 = v9;
      if ( v9 < 0 )
        sub_180145174(retaddr, 1526LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v9);
      *v3 = 7;
      v11 = sub_18000AA44(a1, v6);
      v12 = v11;
      if ( v11 < 0 )
        sub_180145174(
          retaddr,
          1528LL,
          "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (unsigned int)v11);
      WindowW = hWnd;
      v14 = *(_QWORD *)(a1 + 936);
      if ( v10 < 0 )
        v12 = v10;
      if ( !hWnd )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        hWnd = WindowW;
      }
      PostMessageW(WindowW, 0x5CBu, 1uLL, v14);
      if ( *(_QWORD *)(a1 + 920) )
      {
        v15 = *(_TP_TIMER **)(a1 + 920);
        if ( v15 )
        {
          LastError = GetLastError();
          SetThreadpoolTimer(v15, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v15, 1);
          CloseThreadpoolTimer(v15);
          SetLastError(LastError);
        }
        *(_QWORD *)(a1 + 920) = 0LL;
      }
      sub_18010D850(&v35, v12);
      v35 = off_1805EF488;
      sub_18010D270(&v35);
      sub_180133948(v44);
      sub_1800A3DF8(v43);
      if ( v42 )
      {
        free(Block);
        v42 = 0;
      }
      Block = 0LL;
      if ( v38 == 1 )
      {
        v38 = 2;
        sub_18021D43C(v40, v39);
      }
      v38 = 3;
      if ( v37 )
        sub_1800A4E84(v36);
      goto LABEL_26;
    }
    if ( *v3 != 18 )
    {
      if ( *v3 != 19 )
        goto LABEL_26;
      goto LABEL_28;
    }
LABEL_51:
    v28 = 20;
    if ( *v3 == 1 )
      v28 = 3;
    *v3 = v28;
    v29 = sub_18000AA44(a1, v6);
    if ( v29 < 0 )
      sub_180145174(retaddr, 1501LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v29);
    goto LABEL_26;
  }
LABEL_28:
  sub_18005B2D0(a1 + 256, &v35);
  v19 = *v3 == 19;
  v20 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 144LL);
  if ( v20 == sub_18000E6C0 )
    v21 = sub_18000E6C0(*(_QWORD *)(a1 + 72));
  else
    v21 = v20(*(_QWORD *)(a1 + 72));
  if ( v21 < 0 )
    sub_180145174(retaddr, 1509LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v21);
  v22 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 144LL);
  if ( v22 == sub_18000DEC0 )
    v23 = sub_18000DEC0(*(_QWORD *)(a1 + 80));
  else
    v23 = v22(*(_QWORD *)(a1 + 80));
  if ( v23 < 0 )
    sub_180145174(retaddr, 1510LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v23);
  v24 = *(_QWORD *)(a1 + 112);
  *v3 = 5;
  v25 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL);
  if ( v25 == sub_180009610 )
    sub_180009610(v24);
  else
    v25(v24);
  v26 = sub_18000AA44(a1, v6);
  if ( v26 < 0 )
    sub_180145174(retaddr, 1513LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v26);
  sub_180049DCC(1483LL, 1LL, *(_QWORD *)(a1 + 936));
  sub_18000AF20(a1, 0LL, &v35);
  if ( v19 )
  {
    v34 = 0LL;
    sub_1800AD4D8(&hstringHeader, (PCWSTR)L"StartMode=AppTransition");
    v27 = sub_18000A648(a1, v34);
    v17 = v27;
    if ( v27 < 0 )
    {
      sub_1800E45D0(retaddr, 1518LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v27);
      sub_18005B08C(&v35);
      goto LABEL_27;
    }
  }
  sub_18005B08C(&v35);
LABEL_26:
  v17 = 0;
LABEL_27:
  v32 = 0;
  sub_180042970(&v30, v3);
  return v17;
}
