/*
 * XREFs of sub_18000E150 @ 0x18000E150
 * Callers:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 * Callees:
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_180034854 @ 0x180034854 (sub_180034854.c)
 *     sub_18003492C @ 0x18003492C (sub_18003492C.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18000E150(__int64 a1)
{
  int v2; // edx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  bool v11; // zf
  bool v12; // bl
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  HMONITOR hMonitor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  HWND hWnd; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-98h] BYREF
  HWND *v26; // [rsp+80h] [rbp-88h] BYREF
  char v27; // [rsp+88h] [rbp-80h]
  int v28; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v29; // [rsp+98h] [rbp-70h]
  int v30; // [rsp+A0h] [rbp-68h]
  __int64 v31; // [rsp+A8h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-40h]
  _QWORD v34[2]; // [rsp+D0h] [rbp-38h] BYREF
  tagMONITORINFO mi; // [rsp+E0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+130h] [rbp+28h]

  v31 = -2LL;
  v34[1] = 0LL;
  v34[0] = 0LL;
  v28 = 19;
  v29 = v34;
  v30 = 16;
  hWnd = (HWND)sub_18011E1C8(*(_QWORD *)(a1 + 304));
  if ( !(unsigned int)SetWindowCompositionAttribute(hWnd, &v28) )
    sub_18022C430(retaddr, 1106LL, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp");
  EnableWindow(hWnd, 0);
  hMonitor = (HMONITOR)&hWnd;
  sub_1800CEB98(&v26, &hMonitor);
  v3 = sub_18005C8B4(
         *(_QWORD *)(a1 + 472),
         v2,
         (unsigned int)&hstringHeader,
         (unsigned int)&v22,
         (__int64)&v20,
         (__int64)v25,
         (__int64)&hMonitor);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v23 = 0LL;
    v33 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet");
    v5 = sub_180057B88(v33, &v23);
    v4 = v5;
    v33 = 0LL;
    if ( v5 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        1130LL,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (unsigned int)v5);
      goto LABEL_16;
    }
    sub_1800A978C(v25, v23);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(hMonitor, &mi) )
    {
      hMonitor = *(HMONITOR *)(a1 + 616);
      v6 = 320;
      if ( mi.rcMonitor.right - mi.rcMonitor.left >= 1196 )
        v6 = 344;
      *(float *)&hMonitor = (float)v6 + 48.0;
      v7 = sub_1800AD470(&hstringHeader);
      v9 = sub_180034854(v25, *(_QWORD *)(v7 + 24), v8, hMonitor);
      v4 = v9;
      v33 = 0LL;
      if ( v9 < 0 )
      {
        v19 = 1146LL;
      }
      else
      {
        v10 = sub_1800AD470(&hstringHeader);
        v9 = sub_18003492C(v25, *(_QWORD *)(v10 + 24));
        v4 = v9;
        v33 = 0LL;
        if ( v9 < 0 )
        {
          v19 = 1149LL;
        }
        else
        {
          if ( (_BYTE)v20 )
            v11 = (_DWORD)v22 == 0;
          else
            v11 = (_DWORD)v22 == 2;
          v12 = !v11;
          v13 = sub_1800AD470(&hstringHeader);
          LOBYTE(v14) = v12;
          v9 = sub_1800A9870(v25, *(_QWORD *)(v13 + 24), v15, v14);
          v4 = v9;
          v33 = 0LL;
          if ( v9 < 0 )
          {
            v19 = 1171LL;
          }
          else
          {
            v16 = sub_1800AD470(&hstringHeader);
            v9 = sub_18000F2E8(a1 + 272, *(_QWORD *)(v16 + 24), v23);
            v4 = v9;
            v33 = 0LL;
            if ( v9 >= 0 )
            {
              *(_BYTE *)(a1 + 624) = 1;
              v27 = 0;
              v4 = 0;
LABEL_15:
              sub_18010C694(v25);
LABEL_16:
              sub_1800CA7D0(&v23);
              goto LABEL_17;
            }
            v19 = 1176LL;
          }
        }
      }
      v18 = (unsigned int)v9;
    }
    else
    {
      v4 = -2147418113;
      v18 = 2147549183LL;
      v19 = 1138LL;
    }
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v18);
    goto LABEL_15;
  }
  sub_1800E45D0(retaddr, 1124LL, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v3);
LABEL_17:
  if ( v27 )
  {
    v27 = 0;
    EnableWindow(*v26, 1);
  }
  return v4;
}
