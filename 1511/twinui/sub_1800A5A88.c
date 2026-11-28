/*
 * XREFs of sub_1800A5A88 @ 0x1800A5A88
 * Callers:
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 * Callees:
 *     sub_1800A6100 @ 0x1800A6100 (sub_1800A6100.c)
 *     sub_1800A62B0 @ 0x1800A62B0 (sub_1800A62B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_18012CDEC @ 0x18012CDEC (sub_18012CDEC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1800A5A88(__int64 a1, __int64 a2, int a3, HSTRING *a4)
{
  bool v7; // r15
  int v8; // ebx
  unsigned int v9; // ebx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  HRESULT v12; // eax
  HRESULT v13; // eax
  HRESULT v14; // eax
  int v15; // r9d
  int v16; // eax
  int v17; // ecx
  const WCHAR *v18; // r10
  unsigned __int64 v19; // rax
  HRESULT v20; // eax
  HRESULT v21; // eax
  int v22; // eax
  int v23; // ebx
  const WCHAR *v24; // rcx
  unsigned __int64 v25; // rax
  HRESULT v26; // eax
  HRESULT v27; // eax
  HRESULT v28; // eax
  unsigned __int64 v29; // rax
  HRESULT v30; // eax
  HRESULT v31; // eax
  HRESULT v32; // eax
  HRESULT v33; // eax
  const WCHAR *v34; // rcx
  HRESULT v35; // eax
  __int64 v37; // rdx
  __int64 v38; // rdx
  _BYTE v39[4]; // [rsp+30h] [rbp-D0h] BYREF
  int nDenominator; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING v41; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v43; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v44; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string2; // [rsp+58h] [rbp-A8h] BYREF
  int Value; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  HSTRING *v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v50; // [rsp+80h] [rbp-80h] BYREF
  HSTRING string1; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING string; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t Buffer[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v55[64]; // [rsp+C4h] [rbp-3Ch] BYREF
  wchar_t v56[2]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v57[64]; // [rsp+114h] [rbp+14h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v49 = -2LL;
  v48 = a4;
  v7 = 0;
  newString = 0LL;
  sub_18012CDEC();
  v8 = nNumerator;
  if ( (int)GetDpiForMonitor(a2, 0LL, &nDenominator, &v47) >= 0 )
    v8 = nDenominator;
  v9 = MulDiv(a3, 96, v8);
  *(_DWORD *)Buffer = 0;
  memset(v55, 0, sizeof(v55));
  itow_s(v9, Buffer, 0x22uLL, 10);
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( Buffer[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18018E69FLL);
  }
  v12 = WindowsCreateStringReference((PCWSTR)Buffer, v11, &hstringHeader, &string);
  if ( v12 < 0 )
  {
    RaiseException(v12, 1u, 0, 0LL);
    goto LABEL_54;
  }
  string1 = 0LL;
  v13 = WindowsCreateStringReference(L"&SpeechTextInputHeight=", 0x17u, &v50, &string1);
  if ( v13 < 0 )
  {
LABEL_54:
    RaiseException(v13, 1u, 0, 0LL);
    goto LABEL_55;
  }
  WindowsDeleteString(newString);
  newString = 0LL;
  v14 = WindowsConcatString(string1, string, &newString);
  v9 = v14;
  string1 = 0LL;
  string = 0LL;
  if ( v14 < 0 )
  {
LABEL_55:
    sub_1800E45D0(
      retaddr,
      2244LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v14);
    goto LABEL_51;
  }
  v41 = 0LL;
  v16 = sub_180128CF0(
          -2147483647,
          (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
          (unsigned int)L"ColorPrevalence",
          v15,
          (__int64)&nDenominator);
  v17 = nDenominator;
  if ( v16 < 0 )
    v17 = 0;
  v18 = (const WCHAR *)L"&ColorPrevalenceEnabled=true";
  if ( !v17 )
    v18 = L"&ColorPrevalenceEnabled=false";
  string1 = 0LL;
  v19 = -1LL;
  do
    ++v19;
  while ( v18[v19] );
  if ( v19 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18018E704LL);
  }
  v20 = WindowsCreateStringReference(v18, v19, &v50, &string1);
  if ( v20 < 0 )
  {
    RaiseException(v20, 1u, 0, 0LL);
    JUMPOUT(0x18018E71FLL);
  }
  WindowsDeleteString(v41);
  v41 = 0LL;
  v21 = WindowsConcatString(newString, string1, &v41);
  v9 = v21;
  string1 = 0LL;
  if ( v21 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2249LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v21);
    goto LABEL_50;
  }
  v43 = 0LL;
  v22 = sub_1800A62B0(a1, a2, &nDenominator);
  v23 = v22;
  if ( v22 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1419LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v22);
  }
  else
  {
    v7 = nDenominator == 3;
    v23 = 0;
  }
  if ( v23 < 0 )
    sub_180145174(
      retaddr,
      1431LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v23);
  v24 = (const WCHAR *)L"&PersonaOnlySupported=true";
  if ( !v7 )
    v24 = L"&PersonaOnlySupported=false";
  string1 = 0LL;
  v25 = -1LL;
  do
    ++v25;
  while ( v24[v25] );
  if ( v25 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18018E787LL);
  }
  v26 = WindowsCreateStringReference(v24, v25, &v50, &string1);
  if ( v26 < 0 )
  {
    RaiseException(v26, 1u, 0, 0LL);
    JUMPOUT(0x18018E7A0LL);
  }
  WindowsDeleteString(v43);
  v43 = 0LL;
  v27 = WindowsConcatString(v41, string1, &v43);
  v9 = v27;
  string1 = 0LL;
  if ( v27 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2254LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v27);
    goto LABEL_49;
  }
  string2 = 0LL;
  v28 = sub_1800A62B0(a1, a2, &Value);
  v9 = v28;
  if ( v28 < 0 )
  {
    v37 = 2259LL;
LABEL_68:
    sub_1800E45D0(
      retaddr,
      v37,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v28);
    goto LABEL_48;
  }
  *(_DWORD *)v56 = 0;
  memset(v57, 0, sizeof(v57));
  itow_s(Value, v56, 0x22uLL, 10);
  v29 = -1LL;
  do
    ++v29;
  while ( v56[v29] );
  if ( v29 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18018E7D8LL);
  }
  v30 = WindowsCreateStringReference((PCWSTR)v56, v29, &hstringHeader, &string);
  if ( v30 < 0 )
  {
    RaiseException(v30, 1u, 0, 0LL);
    goto LABEL_66;
  }
  string1 = 0LL;
  v31 = WindowsCreateStringReference(L"&TaskbarOrientation=", 0x14u, &v50, &string1);
  if ( v31 < 0 )
  {
LABEL_66:
    RaiseException(v31, 1u, 0, 0LL);
    goto LABEL_67;
  }
  WindowsDeleteString(string2);
  string2 = 0LL;
  v28 = WindowsConcatString(string1, string, &string2);
  v9 = v28;
  string1 = 0LL;
  string = 0LL;
  if ( v28 < 0 )
  {
LABEL_67:
    v37 = 2262LL;
    goto LABEL_68;
  }
  v44 = 0LL;
  WindowsDeleteString(0LL);
  v44 = 0LL;
  v32 = WindowsConcatString(v43, string2, &v44);
  v9 = v32;
  if ( v32 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2265LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v32);
    goto LABEL_47;
  }
  v47 = 0LL;
  v33 = sub_1800A6100(a1, a2, v39);
  v9 = v33;
  if ( v33 < 0 )
  {
    v38 = 2270LL;
LABEL_74:
    sub_1800E45D0(
      retaddr,
      v38,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v33);
    goto LABEL_46;
  }
  v34 = (const WCHAR *)L"&SearchBoxInTaskbar=true";
  if ( !v39[0] )
    v34 = L"&SearchBoxInTaskbar=false";
  string1 = 0LL;
  do
    ++v10;
  while ( v34[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18018E857LL);
  }
  v35 = WindowsCreateStringReference(v34, v10, &v50, &string1);
  if ( v35 < 0 )
  {
    RaiseException(v35, 1u, 0, 0LL);
    JUMPOUT(0x18018E871LL);
  }
  v33 = WindowsConcatString(v44, string1, v48);
  v9 = v33;
  string1 = 0LL;
  if ( v33 < 0 )
  {
    v38 = 2272LL;
    goto LABEL_74;
  }
  v9 = 0;
LABEL_46:
  WindowsDeleteString(0LL);
  v47 = 0LL;
LABEL_47:
  WindowsDeleteString(v44);
  v44 = 0LL;
LABEL_48:
  WindowsDeleteString(string2);
  string2 = 0LL;
LABEL_49:
  WindowsDeleteString(v43);
  v43 = 0LL;
LABEL_50:
  WindowsDeleteString(v41);
  v41 = 0LL;
LABEL_51:
  WindowsDeleteString(newString);
  newString = 0LL;
  return v9;
}
