/*
 * XREFs of sub_180497FA0 @ 0x180497FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804958B8 @ 0x1804958B8 (sub_1804958B8.c)
 *     sub_180495964 @ 0x180495964 (sub_180495964.c)
 *     sub_180495A10 @ 0x180495A10 (sub_180495A10.c)
 *     sub_180495A70 @ 0x180495A70 (sub_180495A70.c)
 *     sub_180495F10 @ 0x180495F10 (sub_180495F10.c)
 *     sub_18049616C @ 0x18049616C (sub_18049616C.c)
 *     sub_180496664 @ 0x180496664 (sub_180496664.c)
 *     sub_18049681C @ 0x18049681C (sub_18049681C.c)
 *     sub_18049705C @ 0x18049705C (sub_18049705C.c)
 *     sub_18049722C @ 0x18049722C (sub_18049722C.c)
 *     sub_1804974B4 @ 0x1804974B4 (sub_1804974B4.c)
 *     sub_18059B49C @ 0x18059B49C (sub_18059B49C.c)
 *     sub_18059BE5C @ 0x18059BE5C (sub_18059BE5C.c)
 *     sub_18059C528 @ 0x18059C528 (sub_18059C528.c)
 *     sub_18059C5AC @ 0x18059C5AC (sub_18059C5AC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180497FA0(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  bool v5; // di
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  const wchar_t *v9; // rcx
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // edx
  int v20; // eax
  int v21; // r9d
  __int64 v22; // rax
  int v23; // ebx
  __int64 *v24; // rax
  char v26; // [rsp+38h] [rbp-D0h] BYREF
  char v27; // [rsp+39h] [rbp-CFh] BYREF
  char v28; // [rsp+3Ah] [rbp-CEh] BYREF
  _BYTE v29[5]; // [rsp+3Bh] [rbp-CDh] BYREF
  const wchar_t *v30; // [rsp+40h] [rbp-C8h] BYREF
  int pvParam; // [rsp+48h] [rbp-C0h] BYREF
  int pvParam_4; // [rsp+4Ch] [rbp-BCh] BYREF
  const WCHAR *v33[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h]
  const WCHAR *v35[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v36[40]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v37[400]; // [rsp+1D8h] [rbp+D0h] BYREF
  const WCHAR *v38[3]; // [rsp+368h] [rbp+260h] BYREF
  char v39; // [rsp+380h] [rbp+278h]
  char *v40; // [rsp+388h] [rbp+280h]
  __int64 v41; // [rsp+390h] [rbp+288h]
  _UNKNOWN *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v35[3] = (const WCHAR *)-2LL;
  sub_180495A10(v36, a2);
  sub_18059B49C(v3, L"EnableLaunchUriAboveLock", v4, &dword_18075E784);
  v5 = dword_18075E784 != 0;
  SystemParametersInfoW(0xAAu, 0, &pvParam, 0);
  v26 = pvParam != 0;
  v6 = *(_DWORD **)(v36[6] + 40LL);
  if ( *v6 > 5u && sub_18010E4F4((__int64)v6, 0x400000000000LL) )
  {
    v40 = &v26;
    v41 = 1LL;
    sub_1800AEDB0(v7, byte_1806501E5, (const GUID *)(v8 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v38);
  }
  memset(v35, 0, 24);
  v28 = 0;
  v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickAboveLock";
  if ( !v26 )
    v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock";
  v10 = sub_1804974B4((const WCHAR *)v9, v26, 0, &v28, &pvParam_4, (__int64 *)v35);
  v11 = v10;
  if ( v10 >= 0 )
  {
    sub_180495A70((__int64)v36, (__int64)&v28, (__int64)&pvParam_4, v35);
    if ( v28 )
    {
      sub_18010D850((__int64)v36, 0);
LABEL_35:
      v11 = 0;
      goto LABEL_36;
    }
    v27 = 0;
    memset(v33, 0, sizeof(v33));
    LOBYTE(v34) = 0;
    v12 = sub_18059C5AC(
            (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF20",
            (unsigned int)L"CustomProtocol",
            (unsigned int)L"onenote-cmd",
            (unsigned int)v33,
            (__int64)&v27);
    v11 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0((int)retaddr, 317, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v12);
      v13 = v11;
      v14 = 420;
LABEL_17:
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v13);
LABEL_32:
      sub_1800C57DC((__int64)v33);
      goto LABEL_36;
    }
    sub_180495964((__int64)v36, (__int64)&v27, v33);
    if ( v26 && !v27 && !v5 )
    {
      v30 = L"Microsoft.Office.OneNote_8wekyb3d8bbwe!Microsoft.OneNoteIm";
      v16 = sub_18049705C(&v30, v15);
      v11 = v16;
      if ( v16 < 0 )
      {
        v13 = v16;
        v14 = 426;
        goto LABEL_17;
      }
      sub_18010D850((__int64)v36, 0);
LABEL_34:
      sub_1800C57DC((__int64)v33);
      goto LABEL_35;
    }
    v29[0] = 0;
    memset(v38, 0, sizeof(v38));
    v39 = 0;
    v17 = sub_18059C528();
    v18 = sub_18059C5AC(
            (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF20",
            (unsigned int)L"PackageFamilyName",
            v17,
            (unsigned int)v38,
            (__int64)v29);
    v11 = v18;
    if ( v18 < 0 )
    {
      sub_1800E45D0((int)retaddr, 329, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v18);
      v19 = 435;
LABEL_30:
      v21 = v11;
      goto LABEL_31;
    }
    sub_1804958B8((__int64)v36, (__int64)v29, v38);
    if ( !v27 || v29[0] )
    {
      v22 = sub_18049616C((__int64)v37, (__int64 *)v38, (__int64)v33, v36, &v26);
      v23 = *(_DWORD *)(a1 + 40);
      v24 = sub_180495F10(&v30, v22);
      v11 = sub_1800F16B0(3, 2, v23, 0, *v24, 0LL);
      sub_18013290C((volatile signed __int32 **)&v30);
      sub_180496664((__int64)v37);
      if ( v11 < 0 )
      {
        v19 = 473;
        goto LABEL_30;
      }
    }
    else
    {
      if ( v26 )
      {
        sub_18049722C((__int64)v36);
      }
      else
      {
        v20 = sub_18059BE5C(v33);
        v11 = v20;
        if ( v20 < 0 )
        {
          v21 = v20;
          v19 = 443;
LABEL_31:
          sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v21);
          sub_1800C57DC((__int64)v38);
          goto LABEL_32;
        }
      }
      sub_18010D850((__int64)v36, 0);
    }
    sub_1800C57DC((__int64)v38);
    goto LABEL_34;
  }
  sub_1800E45D0((int)retaddr, 408, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v10);
LABEL_36:
  sub_1800C57DC((__int64)v35);
  sub_18049681C(v36);
  return (unsigned int)v11;
}
