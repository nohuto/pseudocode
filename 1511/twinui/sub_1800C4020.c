/*
 * XREFs of sub_1800C4020 @ 0x1800C4020
 * Callers:
 *     sub_1800C5220 @ 0x1800C5220 (sub_1800C5220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C60EC @ 0x1800C60EC (sub_1800C60EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18022E4FC @ 0x18022E4FC (sub_18022E4FC.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1800C4020(__int64 a1, __int64 a2, bool *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  WCHAR *v6; // r12
  HSTRING v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r10d
  __int64 v12; // r11
  char v13; // r13
  HSTRING v14; // r14
  __int64 v15; // rsi
  int ActivationFactory; // eax
  LONG PackagesByPackageFamily; // r15d
  __int64 v18; // rdx
  wchar_t *v19; // rax
  int v20; // r9d
  wchar_t v21; // cx
  wchar_t *v22; // rax
  __int64 v23; // rdx
  WCHAR *v24; // rcx
  WCHAR v25; // ax
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r14
  HRESULT v28; // esi
  WCHAR *v29; // rax
  unsigned __int64 v30; // rcx
  WCHAR *v31; // rdx
  int v32; // r10d
  __int64 v33; // r8
  char *v34; // r9
  WCHAR v35; // ax
  unsigned __int64 v36; // r14
  unsigned __int64 v37; // rax
  __int64 v38; // r14
  _QWORD *v39; // rsi
  int v40; // eax
  HSTRING v41; // r14
  __int64 v42; // rsi
  int v43; // eax
  __int64 v44; // r14
  __int64 v45; // rsi
  int v46; // eax
  int v47; // eax
  unsigned int v48; // r14d
  __int64 v49; // r14
  int v50; // eax
  __int64 v51; // rsi
  __int64 v52; // rdi
  __int64 v53; // rdi
  __int64 v54; // rdi
  _QWORD *v55; // rdi
  __int64 v57; // rsi
  int v58; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v60; // rdx
  int v61; // eax
  int v62; // eax
  char v63; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v64[7]; // [rsp+41h] [rbp-BFh] BYREF
  UINT32 bufferLength[2]; // [rsp+48h] [rbp-B8h] BYREF
  UINT32 count[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v67; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v68; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+68h] [rbp-98h] BYREF
  __int64 v70; // [rsp+70h] [rbp-90h] BYREF
  __int64 v71; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v72; // [rsp+80h] [rbp-80h] BYREF
  WCHAR *v73; // [rsp+88h] [rbp-78h]
  __int64 v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  __int64 v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h]
  HSTRING v80; // [rsp+C0h] [rbp-40h]
  bool *v81; // [rsp+C8h] [rbp-38h]
  PWSTR packageFullNames[2]; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING string; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t Str[136]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR buffer[128]; // [rsp+2A0h] [rbp+1A0h] BYREF
  void *retaddr; // [rsp+3F8h] [rbp+2F8h]

  packageFullNames[1] = (PWSTR)-2LL;
  v79 = a4;
  v81 = a3;
  v5 = a2;
  v76 = a2;
  v77 = a1;
  v78 = a5;
  v68 = 0LL;
  v71 = 0LL;
  v69 = 0LL;
  v67 = 0LL;
  v6 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v7 = 0LL;
  v80 = 0LL;
  v64[0] = 0;
  v63 = 0;
  *a3 = 0;
  if ( (unsigned __int8)sub_1800C60EC(v64, &v63) )
  {
    v13 = v64[0];
    goto LABEL_76;
  }
  v13 = 0;
  v63 = 0;
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v14 = string;
  v15 = v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v5 = v76;
  }
  ActivationFactory = RoGetActivationFactory(v14, &unk_1805F1050, &v71);
  PackagesByPackageFamily = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    sub_1800E45D0(
      retaddr,
      884LL,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (unsigned int)ActivationFactory);
LABEL_130:
    v28 = PackagesByPackageFamily;
    goto LABEL_79;
  }
  v74 = -1LL;
  v75 = -1LL;
  v6 = 0LL;
  v73 = 0LL;
  packageFullNames[0] = 0LL;
  bufferLength[0] = 128;
  count[0] = 1;
  if ( packageFamilyName )
    packageFamilyName[0] = 0;
  v18 = 130LL;
  v19 = Str;
  v20 = 0;
  while ( v18 != -2147483516 )
  {
    v21 = *(wchar_t *)((char *)v19 + v5 - (_QWORD)Str);
    if ( !v21 )
      break;
    *v19++ = v21;
    if ( !--v18 )
    {
      --v19;
      v20 = -2147024774;
      break;
    }
  }
  *v19 = 0;
  if ( v20 < 0 )
  {
    PackagesByPackageFamily = -2147024809;
  }
  else
  {
    v22 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v22 && v22[1] )
    {
      PackagesByPackageFamily = 1;
      *v22 = 0;
      if ( packageFamilyName )
      {
        v23 = 65LL;
        v24 = packageFamilyName;
        PackagesByPackageFamily = 0;
        while ( v23 != -2147483581 )
        {
          v25 = v24[72];
          if ( !v25 )
            break;
          *v24++ = v25;
          if ( !--v23 )
          {
            --v24;
            PackagesByPackageFamily = -2147024774;
            break;
          }
        }
        *v24 = 0;
      }
    }
    else
    {
      PackagesByPackageFamily = -2147024809;
    }
  }
  if ( PackagesByPackageFamily < 0
    || (PackagesByPackageFamily = FindPackagesByPackageFamily(
                                    packageFamilyName,
                                    0x10u,
                                    count,
                                    packageFullNames,
                                    bufferLength,
                                    buffer,
                                    0LL),
        PackagesByPackageFamily < 0) )
  {
LABEL_129:
    sub_1800E45D0(
      retaddr,
      886LL,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (unsigned int)PackagesByPackageFamily);
    goto LABEL_130;
  }
  if ( count[0] != 1 )
  {
    PackagesByPackageFamily = -2147221165;
    goto LABEL_129;
  }
  v26 = -1LL;
  do
    ++v26;
  while ( buffer[v26] );
  v73 = 0LL;
  v27 = v26 + 1;
  v28 = -2147024362;
  if ( v26 + 1 >= v26 && (PackagesByPackageFamily = 0, v73 = 0LL, is_mul_ok(v27, 2uLL)) )
  {
    v29 = (WCHAR *)CoTaskMemAlloc(2 * v27);
    v6 = v29;
    v73 = v29;
    if ( v29 )
    {
      if ( v27 > 0x7FFFFFFF || v26 >= 0x7FFFFFFF )
      {
        if ( v26 != -1LL )
          *v29 = 0;
      }
      else
      {
        v30 = v26 + 1;
        v31 = v29;
        v32 = 0;
        v33 = 0LL;
        v34 = (char *)((char *)buffer - (char *)v29);
        while ( v30 != 1 )
        {
          v35 = *(_WORD *)&v34[(_QWORD)v31];
          if ( !v35 )
            break;
          *v31++ = v35;
          ++v33;
          if ( !--v30 )
            goto LABEL_105;
        }
        if ( v30 )
          goto LABEL_41;
LABEL_105:
        --v31;
        --v33;
        v32 = -2147024774;
LABEL_41:
        *v31 = 0;
        v36 = v27 - v33;
        if ( v32 >= 0 && v36 > 1 && 2 * v36 > 2 )
          memset(&v6[v33 + 1], 0, 2 * v36 - 2);
      }
    }
    else
    {
      PackagesByPackageFamily = -2147024882;
    }
  }
  else
  {
    PackagesByPackageFamily = -2147024362;
  }
  if ( PackagesByPackageFamily < 0 )
    goto LABEL_129;
  if ( !v6 )
  {
    v28 = -2147467261;
LABEL_128:
    sub_1800E45D0(retaddr, 888LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v28);
    goto LABEL_79;
  }
  *(_QWORD *)bufferLength = 0LL;
  v37 = -1LL;
  do
    ++v37;
  while ( v6[v37] );
  if ( v37 <= 0xFFFFFFFF )
  {
    v28 = WindowsCreateString(v6, v37, (HSTRING *)bufferLength);
    if ( v28 >= 0 )
    {
      v7 = *(HSTRING *)bufferLength;
      v80 = *(HSTRING *)bufferLength;
      WindowsDeleteString(0LL);
    }
  }
  if ( v28 < 0 )
    goto LABEL_128;
  v38 = v71;
  v39 = v68;
  if ( v68 )
  {
    v68 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v39 + 16LL))(v39);
  }
  v40 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, _QWORD **))(*(_QWORD *)v38 + 400LL))(v38, 0LL, v7, &v68);
  v28 = v40;
  if ( v40 < 0 )
  {
    sub_1800E45D0(retaddr, 889LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v40);
  }
  else
  {
    if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackagePolicy", 0x2Eu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v41 = string;
    v42 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = RoGetActivationFactory(v41, &unk_1805F0FD8, &v69);
    v28 = v43;
    if ( v43 < 0 )
    {
      sub_1800E45D0(retaddr, 892LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v43);
    }
    else
    {
      v44 = v69;
      v45 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      }
      if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v46 = (*(__int64 (__fastcall **)(__int64, _QWORD *, HSTRING, __int64 *))(*(_QWORD *)v44 + 384LL))(
              v44,
              v68,
              string,
              &v67);
      v28 = v46;
      if ( v46 < 0 )
      {
        sub_1800E45D0(retaddr, 894LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v46);
      }
      else
      {
        v47 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v67 + 56LL))(v67, &v72);
        v28 = v47;
        if ( v47 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            895LL,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (unsigned int)v47);
        }
        else
        {
          v48 = 0;
          if ( !v72 )
          {
LABEL_66:
            v70 = 0LL;
            v49 = v69;
            if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
              RaiseException(0xC000000D, 1u, 0, 0LL);
            v50 = (*(__int64 (__fastcall **)(__int64, _QWORD *, HSTRING, _QWORD, __int64 *))(*(_QWORD *)v49 + 296LL))(
                    v49,
                    v68,
                    string,
                    0LL,
                    &v70);
            if ( v50 < 0 )
              sub_180145174(
                retaddr,
                923LL,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (unsigned int)v50);
            if ( v70 )
            {
              v61 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v70 + 272LL))(v70, &v63);
              if ( v61 < 0 )
                sub_180145174(
                  retaddr,
                  927LL,
                  "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                  (unsigned int)v61);
            }
            if ( v13 )
              *v81 = v63 == 0;
            v51 = v70;
            if ( v70 )
            {
              v70 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
            }
            v12 = v78;
            v10 = v79;
            v11 = v77;
            LODWORD(v5) = v76;
LABEL_76:
            if ( v13 )
            {
              if ( !v63 )
              {
                LODWORD(v9) = 0;
                goto LABEL_135;
              }
            }
            else if ( !v63 )
            {
LABEL_78:
              v28 = 0;
              goto LABEL_79;
            }
            LOBYTE(v9) = 1;
LABEL_135:
            v62 = sub_18022E4FC(v11, v5, v9, v10, v12);
            if ( v62 < 0 )
              sub_180145174(
                retaddr,
                945LL,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (unsigned int)v62);
            goto LABEL_78;
          }
          while ( 1 )
          {
            *(_QWORD *)bufferLength = 0LL;
            *(_QWORD *)count = 0LL;
            v64[0] = 1;
            v57 = v67;
            sub_180008184((__int64 *)bufferLength);
            v58 = (*(__int64 (__fastcall **)(__int64, _QWORD, UINT32 *))(*(_QWORD *)v57 + 48LL))(v57, v48, bufferLength);
            v28 = v58;
            if ( v58 < 0 )
              break;
            v58 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)bufferLength + 176LL))(
                    *(_QWORD *)bufferLength,
                    v64);
            v28 = v58;
            if ( v58 < 0 )
            {
              v60 = 906LL;
              goto LABEL_122;
            }
            if ( !v64[0] )
            {
              v58 = (*(__int64 (__fastcall **)(_QWORD, UINT32 *))(**(_QWORD **)bufferLength + 192LL))(
                      *(_QWORD *)bufferLength,
                      count);
              v28 = v58;
              if ( v58 < 0 )
              {
                v60 = 910LL;
                goto LABEL_122;
              }
              StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)count, 0LL);
              if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
              {
                v13 = 1;
                if ( *(_QWORD *)count )
                  WindowsDeleteString(*(HSTRING *)count);
                sub_180008184((__int64 *)bufferLength);
                goto LABEL_66;
              }
            }
            if ( *(_QWORD *)count )
              WindowsDeleteString(*(HSTRING *)count);
            sub_180008184((__int64 *)bufferLength);
            if ( ++v48 >= v72 )
              goto LABEL_66;
          }
          v60 = 904LL;
LABEL_122:
          sub_1800E45D0(retaddr, v60, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v58);
          if ( *(_QWORD *)count )
            WindowsDeleteString(*(HSTRING *)count);
          sub_180008184((__int64 *)bufferLength);
        }
      }
    }
  }
LABEL_79:
  if ( v7 )
    WindowsDeleteString(v7);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    v73 = 0LL;
  }
  v74 = 0LL;
  v75 = 0LL;
  v52 = v67;
  if ( v67 )
  {
    v67 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v52 + 16LL))(v52, v8, v9, v10);
  }
  v53 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v53 + 16LL))(v53, v8, v9, v10);
  }
  v54 = v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v54 + 16LL))(v54, v8, v9, v10);
  }
  v55 = v68;
  if ( v68 )
  {
    v68 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(*v55 + 16LL))(v55, *v55, v9, v10);
  }
  return (unsigned int)v28;
}
