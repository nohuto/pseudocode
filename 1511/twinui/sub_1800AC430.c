/*
 * XREFs of sub_1800AC430 @ 0x1800AC430
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 *     sub_180043884 @ 0x180043884 (sub_180043884.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A97D8 @ 0x1800A97D8 (sub_1800A97D8.c)
 *     sub_1800A9E74 @ 0x1800A9E74 (sub_1800A9E74.c)
 *     sub_1800ABCF4 @ 0x1800ABCF4 (sub_1800ABCF4.c)
 *     sub_1800AC1E0 @ 0x1800AC1E0 (sub_1800AC1E0.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     sub_1801443FC @ 0x1801443FC (sub_1801443FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801611D0 @ 0x1801611D0 (sub_1801611D0.c)
 *     sub_1801611E0 @ 0x1801611E0 (sub_1801611E0.c)
 *     sub_1801611F4 @ 0x1801611F4 (sub_1801611F4.c)
 *     sub_1801694A0 @ 0x1801694A0 (sub_1801694A0.c)
 *     sub_18028C900 @ 0x18028C900 (sub_18028C900.c)
 *     sub_1802A4B94 @ 0x1802A4B94 (sub_1802A4B94.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall sub_1800AC430(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  bool v9; // al
  __int64 v10; // rax
  bool v11; // al
  __int64 v12; // rax
  bool v13; // al
  __int64 v14; // rax
  bool v15; // al
  __int64 v16; // rax
  bool v17; // al
  __int64 v18; // rax
  bool v19; // al
  bool v20; // al
  __int64 v21; // rax
  _DWORD *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // eax
  int v26; // ebx
  __int64 v27; // rbx
  int v28; // eax
  HANDLE *p_hObject; // rcx
  __int64 v31; // rbx
  int v32; // edi
  int v33; // eax
  char *v34; // rbx
  int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rbx
  int v38; // eax
  HWND v39; // rbx
  const WCHAR *v40; // rax
  int v41; // r9d
  __int64 v42; // rdi
  __int64 v43; // r8
  int v44; // eax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r9
  __int64 v49; // r9
  __int64 v50; // rdx
  HANDLE *v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v58; // rax
  bool v59; // al
  __int64 v60; // rax
  __int64 v61; // r8
  int v62; // eax
  HSTRING string; // [rsp+38h] [rbp-79h] BYREF
  __int64 v64; // [rsp+40h] [rbp-71h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-69h] BYREF
  __int64 v66[3]; // [rsp+50h] [rbp-61h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-49h] BYREF
  __int64 v68; // [rsp+80h] [rbp-31h]
  HSTRING_HEADER v69; // [rsp+88h] [rbp-29h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-11h]
  _BYTE v71[16]; // [rsp+A8h] [rbp-9h] BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  v66[1] = -2LL;
  v8 = sub_1800AD470(&hstringHeader);
  v9 = (unsigned int)sub_1800AE9EC(a3, *(_QWORD *)(v8 + 24)) == 0;
  v68 = 0LL;
  if ( v9 )
  {
    v46 = sub_180043884(a1 + 104, a1 - 96);
    v26 = v46;
    if ( v46 >= 0 )
      return 0LL;
    v47 = 478LL;
LABEL_48:
    v48 = (unsigned int)v46;
LABEL_49:
    sub_1800E45D0(retaddr, v47, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v48);
    return (unsigned int)v26;
  }
  v10 = sub_1800AD470(&hstringHeader);
  v11 = (unsigned int)sub_1800AE9EC(a3, *(_QWORD *)(v10 + 24)) == 0;
  v68 = 0LL;
  if ( v11 )
  {
    v26 = 0;
    v64 = 0LL;
    sub_1800D466C(a1 + 88, &hObject);
    sub_1800D45BC(&v64, a1 + 80);
    sub_180133920(&hObject);
    if ( v64 )
    {
      *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
      v26 = sub_18028C900(&hstringHeader, v64, a1 + 80);
    }
    sub_1800D44E8(&v64);
    if ( v26 >= 0 )
      return 0LL;
    v48 = (unsigned int)v26;
    v47 = 482LL;
    goto LABEL_49;
  }
  v12 = sub_1800AD470(&hstringHeader);
  v13 = (unsigned int)sub_1800AE9EC(a3, *(_QWORD *)(v12 + 24)) == 0;
  v68 = 0LL;
  if ( !v13 )
  {
    v14 = sub_1800AD470(&v69);
    v15 = (unsigned int)sub_1800AE9EC(a3, *(_QWORD *)(v14 + 24)) == 0;
    v70 = 0LL;
    if ( !v15 )
    {
      v16 = sub_1800AD470(&v69);
      v17 = (unsigned int)sub_1800AE9EC(a3, *(_QWORD *)(v16 + 24)) == 0;
      v70 = 0LL;
      if ( !v17 )
      {
        v18 = sub_1800AD470(&v69);
        v19 = (unsigned int)sub_1800AE9EC(a3, *(_QWORD *)(v18 + 24)) == 0;
        v70 = 0LL;
        if ( !v19 )
        {
          v68 = 0LL;
          sub_1800AD4D8(&hstringHeader, L"InitializationComplete");
          v20 = (unsigned int)sub_1800AE9EC(a3, v68) == 0;
          v68 = 0LL;
          if ( v20 )
          {
            sub_18009FB40(a1 + 208, 0);
            sub_1801443FC(L"ShellStartReadyEvent");
            v21 = sub_1801355FC();
            v22 = *(_DWORD **)(v21 + 8);
            if ( *v22 > 5u )
            {
              if ( (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v21 + 8), 0x200000000000LL) )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 224), 0LL);
                sub_1800C7728(v71, StringRawBuffer);
                sub_1800AEDB0(v22, &unk_180642877, 0LL, 0LL, 3, &v69);
              }
            }
            return 0LL;
          }
          v58 = sub_1800AD470(&v69);
          v59 = (unsigned int)sub_1800AE9EC(a3, *(_QWORD *)(v58 + 24)) == 0;
          v70 = 0LL;
          if ( !v59 )
            return 0LL;
          sub_1800A978C(&hObject, a4);
          v60 = sub_1800AD470(&v69);
          v62 = sub_1800A97D8((__int64)&hObject, *(_QWORD *)(v60 + 24), v61, (__int64)&string);
          v26 = v62;
          v70 = 0LL;
          if ( v62 >= 0 )
          {
            sub_1802A4B94(a1 + 576, (unsigned int)string);
            goto LABEL_36;
          }
          sub_1800E45D0(
            retaddr,
            542LL,
            "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (unsigned int)v62);
          goto LABEL_82;
        }
        v46 = sub_180043884(a1 + 128, a1 - 96);
        v26 = v46;
        if ( v46 >= 0 )
          return 0LL;
        v47 = 527LL;
        goto LABEL_48;
      }
      sub_1800A978C(&hObject, a4);
      v36 = sub_1800AD470(&v69);
      WindowsDeleteString(0LL);
      string = 0LL;
      v37 = *(_QWORD *)(v36 + 24);
      v64 = 0LL;
      sub_180008184(&v64);
      v26 = sub_1800A9E74(&hObject, v37, (__int64)&v64);
      if ( v26 >= 0 )
      {
        v38 = sub_1801611E0(v64, &string);
        v26 = v38;
        if ( v38 >= 0 )
        {
          sub_180008184(&v64);
          v26 = 0;
          goto LABEL_31;
        }
        sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v38);
      }
      sub_180008184(&v64);
LABEL_31:
      v70 = 0LL;
      if ( v26 < 0 )
      {
        v56 = 517LL;
      }
      else
      {
        if ( !(unsigned int)sub_1800AE9EC(string, 0LL) )
        {
LABEL_35:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_36:
          p_hObject = &hObject;
          goto LABEL_19;
        }
        v39 = (HWND)sub_18011E1C8(*(_QWORD *)(a2 + 32));
        if ( v39 )
        {
          v40 = WindowsGetStringRawBuffer(string, 0LL);
          if ( SetWindowTextW(v39, v40) )
            goto LABEL_35;
          v26 = sub_180047FCC(
                  (int)retaddr,
                  522,
                  (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                  v41);
LABEL_80:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_82:
          v51 = &hObject;
          goto LABEL_52;
        }
        v26 = -2147023728;
        v56 = 521LL;
      }
      sub_1800E45D0(
        retaddr,
        v56,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (unsigned int)v26);
      goto LABEL_80;
    }
    sub_1800A978C(&v64, a4);
    v23 = sub_1800AD470(&v69);
    v25 = sub_1800A97D8((__int64)&v64, *(_QWORD *)(v23 + 24), v24, a1 + 564);
    v26 = v25;
    v70 = 0LL;
    if ( v25 < 0 )
    {
      v49 = (unsigned int)v25;
      v50 = 507LL;
      goto LABEL_51;
    }
    v27 = *(_QWORD *)(sub_1800AD470(&v69) + 24);
    if ( a1 != -568 )
    {
      string = 0LL;
      sub_180008184((__int64 *)&string);
      v26 = sub_1800A9E74(&v64, v27, (__int64)&string);
      if ( v26 >= 0 )
      {
        v28 = sub_1801694A0(string, a1 + 568);
        v26 = v28;
        if ( v28 >= 0 )
        {
          sub_180008184((__int64 *)&string);
          v26 = 0;
LABEL_16:
          v70 = 0LL;
          if ( v26 >= 0 )
          {
            sub_1800AC1E0(a1 - 64);
LABEL_18:
            p_hObject = (HANDLE *)&v64;
LABEL_19:
            sub_18010C694(p_hObject);
            return 0LL;
          }
          v49 = (unsigned int)v26;
          v50 = 508LL;
LABEL_51:
          sub_1800E45D0(retaddr, v50, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v49);
          v51 = (HANDLE *)&v64;
LABEL_52:
          sub_18010C694(v51);
          return (unsigned int)v26;
        }
        sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v28);
      }
      sub_180008184((__int64 *)&string);
      goto LABEL_16;
    }
    v26 = -2147467261;
    sub_1800E45D0(retaddr, 37LL, "shell\\inc\\propertysethelpers.h", 2147500035LL);
    goto LABEL_16;
  }
  sub_1800A978C(&v64, a4);
  v31 = *(_QWORD *)(sub_1800AD470(&hstringHeader) + 24);
  string = 0LL;
  sub_180008184((__int64 *)&string);
  v32 = sub_1800A9E74(&v64, v31, (__int64)&string);
  if ( v32 >= 0 )
  {
    v33 = sub_1801611D0(string, &hObject);
    v32 = v33;
    if ( v33 >= 0 )
    {
      sub_180008184((__int64 *)&string);
      v32 = 0;
      goto LABEL_24;
    }
    sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v33);
  }
  sub_180008184((__int64 *)&string);
LABEL_24:
  v68 = 0LL;
  if ( v32 < 0 )
  {
    v52 = (unsigned int)v32;
    v53 = 489LL;
LABEL_68:
    sub_1800E45D0(retaddr, v53, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v52);
    goto LABEL_69;
  }
  v34 = (char *)hObject;
  if ( !hObject )
  {
    v35 = sub_1800ABCF4(a1 - 96);
    v32 = v35;
    if ( v35 >= 0 )
      goto LABEL_18;
    v52 = (unsigned int)v35;
    v53 = 500LL;
    goto LABEL_68;
  }
  hstringHeader.Reserved.Reserved1 = hObject;
  v42 = *(_QWORD *)(sub_1800AD470(&v69) + 24);
  string = 0LL;
  sub_180008184((__int64 *)&string);
  v32 = sub_1800A9E74(&v64, v42, (__int64)&string);
  if ( v32 < 0 )
    goto LABEL_62;
  v44 = sub_1801611F4(string, v66, v43);
  v32 = v44;
  if ( v44 < 0 )
  {
    sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v44);
LABEL_62:
    sub_180008184((__int64 *)&string);
    goto LABEL_40;
  }
  sub_180008184((__int64 *)&string);
  v32 = 0;
LABEL_40:
  v70 = 0LL;
  if ( v32 < 0 )
  {
    v54 = (unsigned int)v32;
    v55 = 495LL;
  }
  else
  {
    v45 = sub_18000E42C((_QWORD *)(a1 - 96), (__int64)v34, v66[0]);
    v32 = v45;
    if ( v45 >= 0 )
    {
      if ( (unsigned __int64)(v34 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v34);
      goto LABEL_18;
    }
    v54 = (unsigned int)v45;
    v55 = 496LL;
  }
  sub_1800E45D0(retaddr, v55, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v54);
  if ( (unsigned __int64)(v34 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v34);
LABEL_69:
  sub_18010C694(&v64);
  return (unsigned int)v32;
}
