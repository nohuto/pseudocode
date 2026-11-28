/*
 * XREFs of sub_180499314 @ 0x180499314
 * Callers:
 *     sub_180499300 @ 0x180499300 (sub_180499300.c)
 *     sub_180499910 @ 0x180499910 (sub_180499910.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802CF618 @ 0x1802CF618 (sub_1802CF618.c)
 *     sub_1804958B8 @ 0x1804958B8 (sub_1804958B8.c)
 *     sub_180495964 @ 0x180495964 (sub_180495964.c)
 *     sub_180495A50 @ 0x180495A50 (sub_180495A50.c)
 *     sub_180495A70 @ 0x180495A70 (sub_180495A70.c)
 *     sub_180495EAC @ 0x180495EAC (sub_180495EAC.c)
 *     sub_180495F74 @ 0x180495F74 (sub_180495F74.c)
 *     sub_180495FD8 @ 0x180495FD8 (sub_180495FD8.c)
 *     sub_18049603C @ 0x18049603C (sub_18049603C.c)
 *     sub_1804962A8 @ 0x1804962A8 (sub_1804962A8.c)
 *     sub_180496338 @ 0x180496338 (sub_180496338.c)
 *     sub_1804966D0 @ 0x1804966D0 (sub_1804966D0.c)
 *     sub_180496740 @ 0x180496740 (sub_180496740.c)
 *     sub_180496874 @ 0x180496874 (sub_180496874.c)
 *     sub_1804974B4 @ 0x1804974B4 (sub_1804974B4.c)
 *     sub_1805988FC @ 0x1805988FC (sub_1805988FC.c)
 *     sub_180598930 @ 0x180598930 (sub_180598930.c)
 *     sub_18059B49C @ 0x18059B49C (sub_18059B49C.c)
 *     sub_18059C528 @ 0x18059C528 (sub_18059C528.c)
 *     sub_18059C5AC @ 0x18059C5AC (sub_18059C5AC.c)
 *     sub_18059C630 @ 0x18059C630 (sub_18059C630.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_180499314(__int64 a1, HWND a2, char a3)
{
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // rax
  int v19; // ebx
  __int64 *v20; // rax
  char v21; // al
  char v22; // cl
  __int64 v23; // rax
  int v24; // ebx
  __int64 *v25; // rax
  __int64 v26; // rax
  int v27; // ebx
  __int64 *v28; // rax
  char v30; // [rsp+38h] [rbp-D0h] BYREF
  char v31; // [rsp+39h] [rbp-CFh] BYREF
  char v32; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v33; // [rsp+3Bh] [rbp-CDh] BYREF
  volatile signed __int32 *v34; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v36[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+68h] [rbp-A0h]
  const WCHAR *v38[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v39[40]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v40[400]; // [rsp+1D8h] [rbp+D0h] BYREF
  const WCHAR *v41[3]; // [rsp+368h] [rbp+260h] BYREF
  char v42; // [rsp+380h] [rbp+278h]
  bool *v43; // [rsp+388h] [rbp+280h]
  __int64 v44; // [rsp+390h] [rbp+288h]
  _UNKNOWN *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v38[3] = (const WCHAR *)-2LL;
  v34 = (volatile signed __int32 *)a2;
  sub_180495A50(v39, (char)a2);
  v33 = a2 != 0LL;
  v6 = *(_DWORD **)(v39[6] + 40LL);
  if ( *v6 > 5u && sub_18010E4F4((__int64)v6, 0x400000000000LL) )
  {
    v43 = &v33;
    v44 = 1LL;
    sub_1800AEDB0(v7, byte_180650273, (const GUID *)(v8 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v41);
  }
  memset(v38, 0, 24);
  LODWORD(v35) = 0;
  v32 = 0;
  if ( !a3 )
  {
LABEL_8:
    v30 = 0;
    memset(v41, 0, sizeof(v41));
    v42 = 0;
    v11 = sub_18059C5AC(
            (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            (unsigned int)L"CustomProtocol",
            (unsigned int)L"onenote-cmd",
            (unsigned int)v41,
            (__int64)&v30);
    v10 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 202, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v11);
      sub_1800E45D0((int)retaddr, 520, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v10);
LABEL_34:
      sub_1800C57DC((__int64)v41);
      goto LABEL_37;
    }
    sub_180495964((__int64)v39, (__int64)&v30, v41);
    v31 = 0;
    memset(v36, 0, sizeof(v36));
    LOBYTE(v37) = 0;
    v12 = sub_18059C528();
    v13 = sub_18059C5AC(
            (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            (unsigned int)L"PackageFamilyName",
            v12,
            (unsigned int)v36,
            (__int64)&v31);
    v10 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0((int)retaddr, 190, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v13);
      v14 = 525;
LABEL_32:
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v10);
      goto LABEL_33;
    }
    sub_1804958B8((__int64)v39, (__int64)&v31, v36);
    if ( v30 )
      goto LABEL_23;
    sub_18059B49C(v15, L"EnableDssTokenForScreenshot", v16, &dword_18075E780);
    if ( !dword_18075E780 )
    {
      if ( v33 )
      {
        sub_180112850(a1, &v34);
        v10 = sub_180598930(a2);
        sub_1800B27BC(&v34);
        if ( v10 < 0 )
        {
          v14 = 537;
          goto LABEL_32;
        }
      }
      else
      {
        v17 = sub_180112850(a1, &v34);
        v10 = sub_1805988FC(*v17, 0LL);
        sub_1800B27BC(&v34);
        if ( v10 < 0 )
        {
          v14 = 533;
          goto LABEL_32;
        }
      }
      v18 = sub_180496338((__int64)v40, (__int64 *)v36, (__int64 *)v41, (__int64)v39);
      v19 = *(_DWORD *)(a1 + 120);
      v20 = sub_180495FD8((__int64 *)&v34, v18);
      v10 = sub_1800F16B0(3, 2, v19, 0, *v20, 0LL);
      sub_18013290C(&v34);
      sub_180496740((__int64)v40);
      if ( v10 < 0 )
      {
        v14 = 555;
        goto LABEL_32;
      }
      goto LABEL_35;
    }
    v21 = v30;
    if ( v30 )
    {
LABEL_23:
      v22 = sub_18059C630();
      v21 = v30;
    }
    else
    {
      v22 = 0;
    }
    if ( v22 )
    {
      v26 = sub_18049603C((__int64)v40, (__int64 *)v41, (__int64 *)v36, (__int64)v39, &v31);
      v27 = *(_DWORD *)(a1 + 120);
      v28 = sub_180495EAC((__int64 *)&v34, v26);
      v10 = sub_1800F16B0(3, 2, v27, 0, *v28, 0LL);
      sub_18013290C(&v34);
      sub_180496740((__int64)v40);
      if ( v10 < 0 )
      {
        v14 = 631;
        goto LABEL_32;
      }
    }
    else
    {
      if ( v21 && !v31 )
      {
        v10 = -2147467259;
        sub_1802CF618(
          (int)retaddr,
          569,
          (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          -2147467259,
          "If a custom screenclip protocol is specified, and screenshot is enabled, PackageFamilyName must also be specified");
LABEL_33:
        sub_1800C57DC((__int64)v36);
        goto LABEL_34;
      }
      v23 = sub_1804962A8((__int64)v40, a1, (__int64 *)v41, (__int64 *)v36, (__int64)v39, &v34);
      v24 = *(_DWORD *)(a1 + 120);
      v25 = sub_180495F74(&v34, v23);
      v10 = sub_1800F16B0(3, 2, v24, 0, *v25, 0LL);
      sub_18013290C(&v34);
      sub_1804966D0((__int64)v40);
      if ( v10 < 0 )
      {
        v14 = 605;
        goto LABEL_32;
      }
    }
LABEL_35:
    sub_1800C57DC((__int64)v36);
    sub_1800C57DC((__int64)v41);
    goto LABEL_36;
  }
  v9 = sub_1804974B4(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock",
         0,
         0,
         &v32,
         (int *)&v35,
         (__int64 *)v38);
  v10 = v9;
  if ( v9 >= 0 )
  {
    sub_180495A70((__int64)v39, (__int64)&v32, (__int64)&v35, v38);
    if ( v32 )
    {
LABEL_36:
      v10 = 0;
      goto LABEL_37;
    }
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 511, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v9);
LABEL_37:
  sub_1800C57DC((__int64)v38);
  sub_180496874(v39);
  return (unsigned int)v10;
}
