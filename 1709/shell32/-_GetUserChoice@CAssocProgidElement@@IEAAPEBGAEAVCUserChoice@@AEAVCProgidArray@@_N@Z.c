/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A43E0
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A4078 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A41C0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18002DC54 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18002DD2C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18002DF5C (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180086D9C (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18009EE50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800A3570 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800B90B0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     FreeMRUList @ 0x1800F8140 (FreeMRUList.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x18024181C (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180242AD0 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1803AC9CC (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 */

const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        struct CUserChoice *a2,
        struct CProgidArray *a3,
        unsigned __int8 a4)
{
  const WCHAR *v5; // rdx
  unsigned __int16 *v9; // rdi
  __int64 (__fastcall *v10)(__int64, const WCHAR *, char); // rax
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  struct CProgidArray *v13; // r8
  StateRepoHelpers *v15; // rcx
  StateRepoHelpers *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // r14
  HKEY v20; // rbx
  const WCHAR *FileNameW; // rax
  HKEY v22; // rbx
  unsigned int v23; // r15d
  unsigned __int64 v24; // r14
  bool v25; // al
  HKEY v26; // rbx
  const WCHAR *v28; // rax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+88h] [rbp-78h]
  WCHAR pszStr2[266]; // [rsp+8Ch] [rbp-74h] BYREF

  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  v9 = 0LL;
  v10 = **(__int64 (__fastcall ***)(__int64, const WCHAR *, char))a2;
  if ( v10 == CUserChoiceForFileAssociation::Open )
  {
    v11 = CUserChoiceForFileAssociation::Open((__int64)a2, v5, 0);
  }
  else if ( (char *)v10 == (char *)CUserChoiceForUrlAssociation::Open )
  {
    v11 = CUserChoiceForUrlAssociation::Open(a2, v5, 0LL);
  }
  else
  {
    v11 = v10((__int64)a2, v5, 0);
  }
  if ( v11 < 0 )
    goto LABEL_11;
  v9 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
  if ( !v9 )
    goto LABEL_11;
  if ( *v9 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, v9, 0, 0x20019u, &hKey) )
  {
    RegCloseKey(hKey);
LABEL_8:
    v9 = (unsigned __int16 *)CProgidArray::FindOrAdd(a3, v9);
    goto LABEL_9;
  }
  if ( StateRepoHelpers::QueryStateRepoForProgIdPresence((StateRepoHelpers *)v9, v12) )
    goto LABEL_8;
  v9 = 0LL;
LABEL_9:
  if ( v9 )
    return v9;
LABEL_11:
  v15 = (StateRepoHelpers *)*((_QWORD *)a2 + 3);
  if ( v15 && IsProgidRegistered(v15, 0LL) )
  {
    *((_BYTE *)this + 216) = 0;
    return (const unsigned __int16 *)*((_QWORD *)a2 + 3);
  }
  v16 = (StateRepoHelpers *)*((_QWORD *)this + 6);
  if ( a4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v16);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, (const unsigned __int16 *)v16, v13);
  *((_BYTE *)this + 216) = 1;
  v17 = *((_QWORD *)a3 + 1);
  if ( !v17 )
  {
    v28 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
      return v9;
    return v28;
  }
  v18 = v17 - 1;
  if ( !v18 )
    return **(const unsigned __int16 ***)a3;
  if ( v18 == 1 )
  {
    if ( !a4 )
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
    goto LABEL_29;
  }
  if ( a4 )
  {
LABEL_29:
    v36 = 0LL;
    v37 = 0;
    memset_0(pszStr2, 0, 0x208uLL);
    if ( (unsigned int)CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v36, *((const unsigned __int16 **)this + 6))
      && (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v36) )
    {
      v19 = 0LL;
      do
      {
        if ( v19 >= *((_QWORD *)a3 + 1) )
          break;
        hKey = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
        if ( (int)AssocElemCreateForClass(
                    &CLSID_AssocProgidElement,
                    *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v19),
                    &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                    (void **)&hKey) >= 0 )
        {
          v20 = hKey;
          pszPath = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          pszStr1 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          v34 = -1LL;
          v35 = -1LL;
          if ( (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 33619975LL,
                 0LL,
                 &pszPath) >= 0
            && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
            || (v22 = hKey,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
                v31 = -1LL,
                v32 = -1LL,
                (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v22 + 24LL))(
                  v22,
                  458757LL,
                  0LL,
                  &pszStr1) >= 0)
            && !StrCmpICW(pszStr1, pszStr2) )
          {
            v9 = *(unsigned __int16 **)(*(_QWORD *)a3 + 8 * v19);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
        ++v19;
      }
      while ( !v9 );
    }
    if ( v36 )
      FreeMRUList();
  }
  v23 = 0;
  v24 = a4 ^ 1u;
  if ( v24 < *((_QWORD *)a3 + 1) )
  {
    do
    {
      if ( a4 )
      {
        if ( v9 )
          return v9;
      }
      else if ( v23 >= 2 )
      {
        goto LABEL_58;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v25 = IsProgidRegistered(*(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * v24), &hKey);
      v26 = hKey;
      if ( v25 && (!hKey || SHRegGetValueW(hKey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) != 0) )
      {
        ++v23;
        v9 = *(unsigned __int16 **)(*(_QWORD *)a3 + 8 * v24);
      }
      if ( v26 )
        RegCloseKey(v26);
      v24 = (unsigned int)(v24 + 1);
    }
    while ( (unsigned __int64)(unsigned int)v24 < *((_QWORD *)a3 + 1) );
  }
  if ( !a4 )
  {
LABEL_58:
    if ( v23 != 1 )
      return L"Undecided";
  }
  return v9;
}
