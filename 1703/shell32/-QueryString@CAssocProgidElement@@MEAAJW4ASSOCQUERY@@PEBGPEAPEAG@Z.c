/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800660A0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180065740 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180099108 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180006F08 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18001544C (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180020AF4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x1801F38C8 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801F49BC (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1801F5554 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryString(PCWSTR a1, unsigned int a2, PCWSTR a3, WCHAR *a4)
{
  unsigned __int64 v5; // rbx
  const unsigned __int16 *v6; // r15
  int v7; // edi
  PCWSTR v8; // r13
  PCWSTR v9; // r14
  unsigned int (__fastcall *v10)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **); // rax
  __int64 v11; // rax
  int v12; // r12d
  const WCHAR *v13; // rax
  WCHAR *v14; // rdx
  const unsigned __int16 *v15; // r15
  __int64 v16; // rcx
  const WCHAR *v17; // rdi
  unsigned __int64 v18; // r14
  char *v19; // rax
  char *v20; // r9
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rax
  char *v23; // rdi
  char *v24; // rdx
  int v25; // r10d
  __int64 v26; // r8
  __int16 v27; // cx
  unsigned __int64 v28; // r14
  int v30; // edi
  int v31; // edi
  int v32; // edi
  __int64 v33; // rcx
  HRESULT ValueMuiString; // eax
  __int64 *v35; // rcx
  bool v36; // sf
  __int64 v37; // rax
  int ContactServiceDisplayNameForContractId; // r14d
  const unsigned __int16 *v39; // rcx
  PCWSTR v40; // rax
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r9
  int v44; // eax
  int v45; // edx
  int v46; // ecx
  const unsigned __int16 *v47; // [rsp+40h] [rbp-C0h]
  WCHAR *v48; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h]
  __int64 v51; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h]
  __int64 v53; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v54; // [rsp+78h] [rbp-88h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  WCHAR sz[128]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+190h] [rbp+90h] BYREF

  v47 = a3;
  v5 = -1LL;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  if ( a2 != 1507328 || !*((_QWORD *)a1 + 24) )
    goto LABEL_2;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
  v33 = *((_QWORD *)v8 + 24);
  v49 = -1LL;
  v50 = -1LL;
  ValueMuiString = QueryValueMuiString(v33, 1507328, 0LL, (__int64)L"FriendlyTypeName", (PCWSTR *)&v48);
  v35 = (__int64 *)*((_QWORD *)v8 + 24);
  v36 = ValueMuiString < 0;
  v37 = *v35;
  if ( v36 )
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, WCHAR *))(v37 + 32))(
                                               v35,
                                               0LL,
                                               0LL,
                                               a4);
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v37 + 56))(v35, 0LL, L"Action Protocol") < 0 )
      goto LABEL_62;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v54);
    v39 = (const unsigned __int16 *)*((_QWORD *)v8 + 5);
    v55 = -1LL;
    v56 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(v39, &v54);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v51 = 0LL;
      v52 = 0LL;
      v53 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v51,
                                                 L"%s %s",
                                                 v48,
                                                 v54);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        *(_QWORD *)a4 = v51;
        v51 = 0LL;
        v53 = 0LL;
        v52 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v51);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v54);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_62:
      v40 = v48;
      ContactServiceDisplayNameForContractId = 0;
      v48 = 0LL;
      v50 = 0LL;
      v49 = 0LL;
      *(_QWORD *)a4 = v40;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    v9 = v8 - 4;
    if ( (v7 & 0x2000000) != 0 )
    {
      v48 = a4;
      v12 = CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
              (CAssocShellElement *)(v8 - 4),
              v7,
              v6,
              &v48);
LABEL_53:
      if ( v12 >= 0 )
        return (unsigned int)v12;
LABEL_20:
      *(_QWORD *)a4 = 0LL;
      if ( v7 < 0 && *((_QWORD *)v9 + 26) )
      {
        v48 = (WCHAR *)(v8 - 4);
        v49 = (__int64)a4;
        return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___(
                               (_DWORD)a1,
                               a2,
                               (_DWORD)a3,
                               0,
                               v7,
                               (__int64)v6,
                               (__int64)&v48);
      }
      v16 = *((_QWORD *)v9 + 3);
      if ( v16 )
      {
        if ( v7 == 458756 )
        {
          v17 = v9 + 112;
          if ( v9[112] )
          {
            do
              ++v5;
            while ( v17[v5] );
            v18 = v5 + 1;
            *(_QWORD *)a4 = 0LL;
            if ( v5 + 1 >= v5 && (*(_QWORD *)a4 = 0LL, is_mul_ok(v18, 2uLL)) )
            {
              v19 = (char *)CoTaskMemAlloc(2 * v18);
              *(_QWORD *)a4 = v19;
              v20 = v19;
              if ( v19 )
              {
                v12 = 0;
                if ( v18 > 0x7FFFFFFF || v5 >= 0x7FFFFFFF )
                {
                  if ( v5 != -1LL )
                    *(_WORD *)v19 = 0;
                }
                else
                {
                  if ( !v17 )
                  {
                    v17 = &pszPath;
                    v5 = 0LL;
                  }
                  if ( v18 )
                  {
                    v21 = v5 - v18;
                    v22 = v18;
                    v23 = (char *)((char *)v17 - v20);
                    v24 = v20;
                    v25 = 0;
                    v26 = 0LL;
                    while ( v21 + v22 )
                    {
                      v27 = *(_WORD *)&v23[(_QWORD)v24];
                      if ( !v27 )
                        break;
                      *(_WORD *)v24 = v27;
                      ++v26;
                      v24 += 2;
                      if ( !--v22 )
                      {
                        v24 -= 2;
                        v25 = -2147024774;
                        --v26;
                        break;
                      }
                    }
                    v28 = v18 - v26;
                    *(_WORD *)v24 = 0;
                    if ( v25 >= 0 && v28 > 1 && 2 * v28 > 2 )
                      memset_0(&v20[2 * v26 + 2], 0, 2 * v28 - 2);
                  }
                }
              }
              else
              {
                return (unsigned int)-2147024882;
              }
            }
            else
            {
              return (unsigned int)-2147024362;
            }
            return (unsigned int)v12;
          }
        }
        else
        {
          v30 = v7 - 458753;
          if ( v30 )
          {
            v31 = v30 - 4;
            if ( !v31 )
              return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const unsigned __int16 *, WCHAR *))(*(_QWORD *)v16 + 32LL))(
                                     v16,
                                     L"Application",
                                     L"AppUserModelID",
                                     a4);
            v32 = v31 - 1048571;
            if ( !v32 )
              return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, WCHAR *))(*(_QWORD *)v16 + 32LL))(
                                     v16,
                                     0LL,
                                     0LL,
                                     a4);
            if ( v32 == 32112668 )
            {
              v44 = *((_DWORD *)v9 + 55);
              if ( (v44 & 8) != 0 )
                return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v16, a2, (unsigned int)L"file:", 5);
              if ( (v44 & 4) != 0 && !*((_BYTE *)v9 + 744)
                || (v44 & 2) == 0 && (unsigned int)IsUrlProtocol(*((LPCWSTR *)v9 + 6)) )
              {
                StringCchPrintfW(sz, 0x80uLL, L"%s:", *((_QWORD *)v9 + 6));
                CharLowerW(sz);
                do
                  ++v5;
                while ( sz[v5] );
                return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v46, v45, (unsigned int)sz, v5);
              }
            }
          }
          else if ( CompareStringOrdinal(v9 + 112, -1, L"Undecided", -1, 1) != 2 )
          {
            v48 = a4;
            return (unsigned int)CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                                   (CAssocShellElement *)(v8 - 4),
                                   0x2010007u,
                                   L"open",
                                   &v48);
          }
        }
      }
      return (unsigned int)-2147024894;
    }
    *(_QWORD *)a4 = 0LL;
    if ( v7 == 17760256 || v7 == 18284545 )
    {
      v12 = QueryValueMuiString(*((_QWORD *)v9 + 3), v7, 0LL, (__int64)v6, (PCWSTR *)a4);
      if ( v12 < 0 && v7 == 17760256 && v6 && (!StrCmpICW(L"DocObject", v6) || !StrCmpICW(L"BrowseInPlace", v6)) )
        v12 = QueryValueMuiString(*((_QWORD *)v9 + 3), 17760256, (__int64)v6, 0LL, (PCWSTR *)a4);
    }
    else
    {
      if ( (v7 & 0x50000) != 0x50000 )
        goto LABEL_20;
      v10 = *(unsigned int (__fastcall **)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)v9 + 48LL);
      if ( v10 == CAssocShellElement::_GetQueryKeyVal )
      {
        a3 = (PCWSTR)&unk_1804E2640;
        v11 = 0LL;
        v48 = (WCHAR *)&unk_1804E2640;
        a2 = 10;
        v12 = -2147024894;
      }
      else
      {
        v12 = -2147024894;
        a2 = ((__int64 (__fastcall *)(PCWSTR, WCHAR **, PCWSTR, _QWORD))v10)(v8 - 4, &v48, a3, 0LL);
        v11 = 0LL;
        if ( !a2 )
          goto LABEL_19;
        a3 = v48;
      }
      a1 = a3;
      while ( *(_DWORD *)a1 != v7 )
      {
        v11 = (unsigned int)(v11 + 1);
        a1 += 12;
        if ( (unsigned int)v11 >= a2 )
          goto LABEL_19;
      }
      LODWORD(a1) = 3 * v11;
      v13 = &a3[12 * v11];
      if ( v13 )
      {
        v14 = (WCHAR *)*((_QWORD *)v13 + 1);
        v15 = (const unsigned __int16 *)*((_QWORD *)v13 + 2);
        if ( (v7 & 0x1000000) != 0 )
        {
          if ( v14 )
          {
            v12 = StringCchPrintfW(sz, 0x80uLL, *((const unsigned __int16 **)v13 + 1), v47);
            if ( v12 < 0 )
            {
              v6 = v47;
              goto LABEL_19;
            }
            v14 = sz;
          }
        }
        else if ( (v7 & 0x800000) != 0 )
        {
          v15 = v47;
        }
        v12 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, const unsigned __int16 *, WCHAR *))(**((_QWORD **)v9 + 3)
                                                                                            + 32LL))(
                *((_QWORD *)v9 + 3),
                v14,
                v15,
                a4);
        if ( v12 >= 0 )
        {
          if ( (v7 & 0x100000) != 0 )
          {
            v12 = SHLoadIndirectString(*(PCWSTR *)a4, pszOutBuf, 0x400u, 0LL);
            if ( v12 >= 0 )
            {
              CoTaskMemFree(*(LPVOID *)a4);
              v43 = -1LL;
              do
                ++v43;
              while ( pszOutBuf[v43] );
              v12 = _AllocStringWorker<CTCoAllocPolicy>(v42, v41, (unsigned int)pszOutBuf, v43);
            }
          }
        }
        else
        {
          *(_QWORD *)a4 = 0LL;
        }
        v6 = v47;
      }
    }
LABEL_19:
    if ( v12 == -2147024894 )
      goto LABEL_20;
    goto LABEL_53;
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
