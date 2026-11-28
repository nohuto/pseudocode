/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066650 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066830 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x180013264 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800424C0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800425E8 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z @ 0x1800447A8 (-EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068000 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180098830 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800993F8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800ABFB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1800B9364 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800C5028 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800EF494 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     FreeMRUList @ 0x1800EF53C (FreeMRUList.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        const WCHAR **a2,
        struct CProgidArray *a3,
        char a4)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  CAssocProgidElement *v8; // r15
  char v9; // r12
  const WCHAR *v10; // rdi
  __int64 (__fastcall *v11)(struct CUserChoice *, __int64, _QWORD); // rax
  int v12; // eax
  struct CProgidArray *v13; // r8
  __int64 v14; // rdx
  LPWSTR *v15; // rdx
  const char *v17; // r9
  const char *v18; // r9
  int v19; // eax
  HANDLE ProcessHeap; // rax
  const WCHAR *v21; // rcx
  const unsigned __int16 *v22; // r12
  __int64 v23; // r9
  struct CProgidArray *v24; // r9
  const unsigned __int16 * near **v25; // r15
  __int64 v26; // rbx
  char v27; // al
  int v28; // eax
  __int64 v29; // rax
  const WCHAR *v30; // rbx
  __int64 v31; // rsi
  unsigned int v32; // esi
  unsigned int v33; // r15d
  __int64 j; // rbx
  __int64 v35; // r14
  bool v36; // al
  LPWSTR v37; // rbx
  __int64 v38; // rdx
  LPWSTR *v39; // rdx
  int LastError; // r14d
  int v41; // eax
  __int64 v42; // rsi
  unsigned __int64 i; // rsi
  LPWSTR v44; // rbx
  const WCHAR *FileNameW; // rax
  LPWSTR v46; // rbx
  int phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  DWORD ReturnLength[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v55; // [rsp+78h] [rbp-88h]
  __int64 v56; // [rsp+80h] [rbp-80h]
  unsigned __int64 v57; // [rsp+88h] [rbp-78h]
  char v58; // [rsp+90h] [rbp-70h]
  LPCWSTR pszStr1; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v62[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v63; // [rsp+B8h] [rbp-48h]
  WCHAR pszStr2[266]; // [rsp+BCh] [rbp-44h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v5 = *((_QWORD *)this + 6);
  v6 = 0LL;
  v8 = this;
  v9 = a4;
  v10 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct CUserChoice *, __int64, _QWORD))*a2;
  if ( (char *)v11 == (char *)CUserChoiceForFileAssociation::Open )
  {
    v12 = CUserChoiceForFileAssociation::Open(a2, v5, 0LL);
  }
  else if ( (char *)v11 == (char *)CUserChoiceForUrlAssociation::Open )
  {
    v12 = CUserChoiceForUrlAssociation::Open(a2, v5, 0LL);
  }
  else
  {
    v12 = v11((struct CUserChoice *)a2, v5, 0LL);
  }
  if ( v12 < 0 )
    goto LABEL_32;
  v10 = a2[1];
  if ( !v10 )
    goto LABEL_32;
  if ( *v10 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, v10, 0, 0x20019u, &hKey) )
  {
    RegCloseKey(hKey);
    goto LABEL_8;
  }
  LODWORD(v53) = 0;
  LODWORD(ppwsz) = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&ppwsz, 0LL);
  if ( (_DWORD)ppwsz != 5 && (_DWORD)ppwsz != 10 )
  {
    ReturnLength[0] = 0;
    if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, ReturnLength) || GetLastError() != 122 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x96,
                    (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                    v17);
    }
    else
    {
      v6 = (unsigned __int64)operator new(ReturnLength[0], (const struct std::nothrow_t *)&TLV::nothrow);
      if ( !v6 )
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A,
          (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
          (const char *)0x8007000ELL,
          phkResult);
        v6 = 0LL;
        goto LABEL_114;
      }
      if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, (LPVOID)v6, ReturnLength[0], ReturnLength) )
        goto LABEL_25;
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9B,
                    (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                    v18);
      CZeroInitNew::operator delete((void *)v6);
      v6 = 0LL;
    }
    if ( LastError >= 0 )
    {
LABEL_25:
      v19 = ExtensionProgIdExists(*(_QWORD *)v6, v10, &v53);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4D,
          (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)v19,
          phkResult);
      goto LABEL_27;
    }
LABEL_114:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4B,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)LastError,
      phkResult);
LABEL_27:
    if ( v6 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v6);
    }
    v6 = 0LL;
    goto LABEL_30;
  }
  v41 = ExtensionProgIdExists(0LL, v10, &v53);
  if ( v41 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v41,
      phkResult);
LABEL_30:
  if ( !(_DWORD)v53 )
  {
    v10 = 0LL;
    goto LABEL_32;
  }
LABEL_8:
  if ( !*((_QWORD *)a3 + 1) )
  {
LABEL_11:
    v6 = 0LL;
LABEL_12:
    if ( SHStrDupW(v10, &ppwsz) >= 0 )
    {
      v14 = *((_QWORD *)a3 + 1);
      if ( v14 == *((_QWORD *)a3 + 3)
        && (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                  a3,
                  v14 + 1) < 0 )
      {
        CoTaskMemFree(ppwsz);
      }
      else
      {
        v15 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
        if ( v15 )
          *v15 = ppwsz;
        v6 = (unsigned __int64)ppwsz;
      }
    }
    goto LABEL_17;
  }
  while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v6), -1, v10, -1, 1) != 2 )
  {
    if ( ++v6 >= *((_QWORD *)a3 + 1) )
      goto LABEL_11;
  }
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 8 * v6);
  if ( !v6 )
    goto LABEL_12;
LABEL_17:
  v10 = (const WCHAR *)v6;
  if ( v6 )
    return v10;
LABEL_32:
  v21 = a2[3];
  if ( v21 && IsProgidRegistered(v21, 0LL) )
  {
    *((_BYTE *)v8 + 216) = 0;
    return a2[3];
  }
  if ( v9 )
  {
    v22 = (const unsigned __int16 *)*((_QWORD *)v8 + 6);
    if ( *((_BYTE *)a3 + 32) )
    {
LABEL_66:
      v9 = a4;
      goto LABEL_67;
    }
    v23 = *((_QWORD *)v8 + 6);
    *((_BYTE *)a3 + 32) = 1;
    if ( (int)StringCchPrintfW(v62, 0x104uLL, L"%s\\OpenWithProgids", v23) >= 0 )
    {
      *(_QWORD *)ReturnLength = v6;
      if ( (int)QuerySourceCreateFromKey(
                  0xFFFFFFFF80000000uLL,
                  v62,
                  0LL,
                  &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  ReturnLength) >= 0 )
      {
        v53 = v6;
        if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**(_QWORD **)ReturnLength + 24LL))(
               *(_QWORD *)ReturnLength,
               &v53) >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64, LPWSTR *, _QWORD))(*(_QWORD *)v53 + 24LL))(
                     v53,
                     1LL,
                     &ppwsz,
                     0LL) )
          {
            v30 = ppwsz;
            if ( !*ppwsz )
              goto LABEL_74;
            v31 = 0LL;
            if ( !*((_QWORD *)a3 + 1) )
              goto LABEL_97;
            while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v31), -1, v30, -1, 1) != 2 )
            {
              if ( (unsigned __int64)++v31 >= *((_QWORD *)a3 + 1) )
                goto LABEL_97;
            }
            if ( *(_QWORD *)(*(_QWORD *)a3 + 8 * v31) )
            {
LABEL_74:
              v6 = 0LL;
              CoTaskMemFree(ppwsz);
            }
            else
            {
LABEL_97:
              v38 = *((_QWORD *)a3 + 1);
              if ( v38 == *((_QWORD *)a3 + 3)
                && (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                          a3,
                          v38 + 1) < 0 )
              {
                goto LABEL_74;
              }
              v39 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
              if ( v39 )
                *v39 = ppwsz;
              v6 = 0LL;
              ppwsz = 0LL;
              CoTaskMemFree(0LL);
            }
          }
        }
        if ( v53 )
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      if ( *(_QWORD *)ReturnLength )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ReturnLength + 16LL))(*(_QWORD *)ReturnLength);
    }
    if ( (int)StringCchPrintfW(
                v62,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                v22) >= 0 )
    {
      ppwsz = (LPWSTR)v6;
      if ( (int)QuerySourceCreateFromKey(-2147483647LL, v62, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &ppwsz) >= 0 )
        CProgidArray::_EnumValues(a3, 1, (struct IQuerySource *)ppwsz);
      if ( ppwsz )
        (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)ppwsz + 16LL))(ppwsz);
    }
    pv = (LPVOID)v6;
    v55 = v6;
    v56 = v6;
    v57 = v6;
    v58 = 0;
    if ( StrCmpICW(v22, L".") )
    {
      if ( !v22 )
      {
LABEL_59:
        v28 = StateRepoHelpers::EnumerateProgIds(
                (StateRepoHelpers *)L"windows.fileTypeAssociation",
                v22,
                (CProgidArray *)&pv,
                v24);
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA8,
            (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
            (const char *)(unsigned int)v28,
            phkResult);
        }
        else
        {
          if ( v55 )
          {
            v42 = 0LL;
            do
            {
              CProgidArray::FindOrAdd(a3, *(const unsigned __int16 **)((char *)pv + v42));
              LODWORD(v6) = v6 + 1;
              v42 += 8LL;
            }
            while ( (int)v6 < v55 );
          }
          v6 = 0LL;
        }
        goto LABEL_62;
      }
      v25 = &s_rgwszSystemReservedFileExts;
      v26 = 119LL;
      do
      {
        if ( StrCmpICW((LPCWSTR)v25[v26 / 2], v22) < 0 )
        {
          v25 += v26 / 2 + 1;
          v26 += -1 - v26 / 2;
        }
        else
        {
          v26 /= 2LL;
        }
      }
      while ( v26 > 0 );
      if ( v25 == (const unsigned __int16 * near **)&unk_1805EB7D8 || StrCmpICW(v22, (LPCWSTR)*v25) < 0 )
      {
        v6 = 0LL;
        v27 = 0;
      }
      else
      {
        v6 = 0LL;
        v27 = 1;
      }
      if ( !v27 )
      {
        v8 = this;
        goto LABEL_59;
      }
      v8 = this;
    }
LABEL_62:
    if ( v55 )
    {
      do
        CoTaskMemFree(*((LPVOID *)pv + v6++));
      while ( v6 < v55 );
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      v6 = 0LL;
      pv = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    v55 = 0LL;
    v57 = 0LL;
    goto LABEL_66;
  }
  CProgidArray::EnumerateCapableUrlHandlers(a3, *((unsigned __int16 **)v8 + 6), v13);
LABEL_67:
  *((_BYTE *)v8 + 216) = 1;
  v29 = *((_QWORD *)a3 + 1);
  switch ( v29 )
  {
    case 1LL:
      return **(const unsigned __int16 ***)a3;
    case 0LL:
      if ( (*((_BYTE *)v8 + 220) & 1) == 0 )
        return L"Unknown";
      return v10;
    case 2LL:
      if ( !v9 )
        return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
      goto LABEL_79;
  }
  if ( v9 )
  {
LABEL_79:
    *(_QWORD *)v62 = v6;
    v63 = v6;
    memset_0(pszStr2, 0, 0x208uLL);
    if ( (unsigned int)CMRUEnumHandlers::Init((CMRUEnumHandlers *)v62, *((const unsigned __int16 **)v8 + 6)) )
    {
      if ( (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)v62) )
      {
        for ( i = v6; !v10; ++i )
        {
          if ( i >= *((_QWORD *)a3 + 1) )
            break;
          ppwsz = (LPWSTR)v6;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
          if ( AssocElemCreateForClass(
                 &CLSID_AssocProgidElement,
                 *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 (void **)&ppwsz) >= 0 )
          {
            pv = (LPVOID)v6;
            v55 = v6;
            v56 = v6;
            pszStr1 = (LPCWSTR)v6;
            v60 = v6;
            v61 = v6;
            v44 = ppwsz;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
            v55 = -1LL;
            v56 = -1LL;
            if ( (*(int (__fastcall **)(LPWSTR, __int64, _QWORD, LPVOID *))(*(_QWORD *)v44 + 24LL))(
                   v44,
                   33619975LL,
                   0LL,
                   &pv) >= 0
              && (FileNameW = PathFindFileNameW((LPCWSTR)pv), !StrCmpICW(FileNameW, pszStr2))
              || (v46 = ppwsz,
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1),
                  v60 = -1LL,
                  v61 = -1LL,
                  (*(int (__fastcall **)(LPWSTR, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v46 + 24LL))(
                    v46,
                    458757LL,
                    0LL,
                    &pszStr1) >= 0)
              && !StrCmpICW(pszStr1, pszStr2) )
            {
              v10 = *(const WCHAR **)(*(_QWORD *)a3 + 8 * i);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
            v6 = 0LL;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
        }
      }
    }
    if ( *(_QWORD *)v62 )
      FreeMRUList();
  }
  v32 = v6;
  v33 = v6;
  if ( !v9 )
    v32 = 1;
  for ( j = v32; (unsigned __int64)v32 < *((_QWORD *)a3 + 1); j = v32 )
  {
    if ( v9 )
    {
      if ( v10 )
        return v10;
    }
    else if ( v33 >= 2 )
    {
      goto LABEL_152;
    }
    ppwsz = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &ppwsz,
      0LL);
    v35 = 8 * j;
    v36 = IsProgidRegistered(*(LPCWSTR *)(8 * j + *(_QWORD *)a3), (HKEY *)&ppwsz);
    v37 = ppwsz;
    if ( v36 && (!ppwsz || SHRegGetValueW((HKEY)ppwsz, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL)) )
    {
      ++v33;
      v10 = *(const WCHAR **)(v35 + *(_QWORD *)a3);
    }
    if ( v37 )
      RegCloseKey((HKEY)v37);
    ++v32;
  }
  if ( !v9 )
  {
LABEL_152:
    if ( v33 != 1 )
      return L"Undecided";
  }
  return v10;
}
