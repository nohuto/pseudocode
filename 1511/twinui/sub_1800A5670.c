/*
 * XREFs of sub_1800A5670 @ 0x1800A5670
 * Callers:
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_1800A94A0 @ 0x1800A94A0 (sub_1800A94A0.c)
 *     sub_18028D5B0 @ 0x18028D5B0 (sub_18028D5B0.c)
 * Callees:
 *     sub_18000BF38 @ 0x18000BF38 (sub_18000BF38.c)
 *     sub_1800A5A88 @ 0x1800A5A88 (sub_1800A5A88.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012CDEC @ 0x18012CDEC (sub_18012CDEC.c)
 *     sub_180131CDC @ 0x180131CDC (sub_180131CDC.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_1801EFEA0 @ 0x1801EFEA0 (sub_1801EFEA0.c)
 *     sub_180264AA8 @ 0x180264AA8 (sub_180264AA8.c)
 *     sub_18028C740 @ 0x18028C740 (sub_18028C740.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800A5670(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v5; // rcx
  HRESULT v6; // eax
  int v7; // ebx
  float v8; // xmm0_4
  float v9; // xmm1_4
  HMONITOR v10; // rax
  HMONITOR v11; // r14
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  HSTRING v16; // rsi
  HSTRING *v17; // rbx
  HRESULT v18; // eax
  const wchar_t *v19; // rax
  const wchar_t *v20; // rsi
  bool v21; // bl
  int v22; // ebx
  int v23; // ebx
  unsigned int v24; // eax
  __m128i v25; // xmm0
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rdx
  UINT32 length; // [rsp+20h] [rbp-E0h] BYREF
  int nNumerator; // [rsp+24h] [rbp-DCh] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string2; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 v40; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v41[2]; // [rsp+50h] [rbp-B0h] BYREF
  RECT rc; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h]
  _DWORD v45[1044]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+1118h] [rbp+1018h]

  v41[1] = -2LL;
  *(_BYTE *)(a1 + 744) = 0;
  string = 0LL;
  memset(v45, 0, 4168);
  if ( !a2 )
  {
    v27 = sub_180264AA8(&string, L"StartMode=Proactive", 19LL);
    v7 = v27;
    if ( v27 >= 0 )
      goto LABEL_7;
    v28 = (unsigned int)v27;
    v29 = 2160LL;
    goto LABEL_49;
  }
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  if ( StringRawBuffer && length )
  {
    v5 = length - 1;
    if ( StringRawBuffer[v5] == 47 )
    {
      v30 = sub_1801EFEA0(v45, 2084LL, StringRawBuffer, (unsigned int)v5);
      v7 = v30;
      if ( v30 >= 0 )
      {
        v39 = *(_QWORD *)(sub_18028C740(&hstringHeader) + 24);
        v31 = sub_18013525C(&string);
        v7 = v31;
        v44 = 0LL;
        if ( v31 >= 0 )
          goto LABEL_7;
        v28 = (unsigned int)v31;
        v29 = 2172LL;
      }
      else
      {
        v28 = (unsigned int)v30;
        v29 = 2171LL;
      }
    }
    else
    {
      if ( a2 == string )
        goto LABEL_7;
      WindowsDeleteString(string);
      string = 0LL;
      v6 = WindowsDuplicateString(a2, &string);
      v7 = v6;
      if ( v6 >= 0 )
        goto LABEL_7;
      v28 = (unsigned int)v6;
      v29 = 2176LL;
    }
LABEL_49:
    sub_1800E45D0(retaddr, v29, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v28);
    goto LABEL_36;
  }
LABEL_7:
  v8 = *(float *)(a1 + 696);
  rc.left = (int)v8;
  v9 = *(float *)(a1 + 700);
  rc.top = (int)v9;
  rc.right = (int)(float)(v8 + *(float *)(a1 + 704));
  rc.bottom = (int)(float)(v9 + *(float *)(a1 + 708));
  v10 = MonitorFromRect(&rc, 0);
  v11 = v10;
  if ( !v10 )
  {
    v7 = -2147418113;
    v28 = 2147549183LL;
    v29 = 2187LL;
    goto LABEL_49;
  }
  v41[0] = v10;
  sub_18012CDEC();
  v12 = ::nNumerator;
  if ( (int)GetDpiForMonitor(v11, 0LL, &nNumerator, &v39) >= 0 )
    v12 = nNumerator;
  length = MulDiv(40, v12, 96);
  hstringHeader.Reserved.Reserved1 = (PVOID)a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v41;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &length;
  v13 = sub_180131CDC(&hstringHeader);
  if ( v13 < 0 )
    sub_180145174(
      retaddr,
      2016LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v13);
  string2 = 0LL;
  WindowsDeleteString(0LL);
  string2 = 0LL;
  v14 = sub_1800A5A88(a1, v11, length, &string2);
  v7 = v14;
  if ( v14 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2191LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v14);
    goto LABEL_35;
  }
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v15 = WindowsConcatString(string, string2, &newString);
  v7 = v15;
  if ( v15 < 0 )
  {
    v33 = 2194LL;
    goto LABEL_54;
  }
  v16 = newString;
  v17 = (HSTRING *)(a1 + 392);
  if ( newString && newString == *v17 )
    goto LABEL_18;
  WindowsDeleteString(*v17);
  *v17 = 0LL;
  v18 = WindowsDuplicateString(v16, (HSTRING *)(a1 + 392));
  v7 = v18;
  if ( v18 >= 0 )
  {
    v16 = newString;
LABEL_18:
    v7 = 0;
    goto LABEL_19;
  }
  sub_1800E45D0(retaddr, 1127LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v18);
  v16 = newString;
LABEL_19:
  if ( v7 < 0 )
  {
    v32 = (unsigned int)v7;
    v33 = 2195LL;
LABEL_55:
    sub_1800E45D0(retaddr, v33, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v32);
    goto LABEL_34;
  }
  v40 = 0;
  v19 = (const wchar_t *)WindowsGetStringRawBuffer(v16, &v40);
  v20 = v19;
  if ( v19 )
  {
    v21 = wcsstr(v19, L"StartMode=NotificationAnimation") != 0LL;
    if ( wcsstr(v20, L"QuerySource=VoiceActivation") || wcsstr(v20, L"QuerySource=VoiceActivationWithKeyword") || v21 )
    {
      *(_BYTE *)(a1 + 744) = 1;
      if ( v21 )
      {
        v15 = sub_18000BF38(a1);
        v7 = v15;
        if ( v15 < 0 )
        {
          v33 = 2213LL;
LABEL_54:
          v32 = (unsigned int)v15;
          goto LABEL_55;
        }
      }
    }
  }
  if ( *(_BYTE *)(a1 + 746) )
  {
    *(float *)(a1 + 712) = (float)(int)sub_18013E268(428LL);
    v24 = sub_18013E268(492LL);
  }
  else
  {
    sub_18012CDEC();
    v22 = ::nNumerator;
    if ( (int)GetDpiForMonitor(v11, 0LL, &nNumerator, &v39) >= 0 )
      v22 = nNumerator;
    *(float *)(a1 + 712) = (float)MulDiv(320, v22, 96);
    if ( wcsstr(v20, L"StartMode=QFSearchBox") || wcsstr(v20, L"StartMode=NotificationAnimation") )
    {
      v25 = _mm_cvtsi32_si128(length);
      goto LABEL_33;
    }
    sub_18012CDEC();
    v23 = ::nNumerator;
    if ( (int)GetDpiForMonitor(v11, 0LL, &nNumerator, &v39) >= 0 )
      v23 = nNumerator;
    v24 = MulDiv(656, v23, 96);
  }
  v25 = _mm_cvtsi32_si128(v24);
LABEL_33:
  *(_DWORD *)(a1 + 716) = _mm_cvtepi32_ps(v25).m128_u32[0];
  v7 = 0;
LABEL_34:
  WindowsDeleteString(newString);
  newString = 0LL;
LABEL_35:
  WindowsDeleteString(string2);
  string2 = 0LL;
LABEL_36:
  WindowsDeleteString(string);
  string = 0LL;
  return (unsigned int)v7;
}
