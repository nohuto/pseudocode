/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18000B5B0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18000D750 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180014D18 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180014D4C (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?_IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x180089124 (-_IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     FreeMRUList @ 0x180091734 (FreeMRUList.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800A4B60 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800A4DF0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800A4F98 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        StateRepoHelpers **a2,
        struct CProgidArray *a3,
        char a4)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rdi
  __int64 (__fastcall *v10)(CUserChoiceForUrlAssociation *, const unsigned __int16 *); // rax
  int v11; // eax
  StateRepoHelpers *v12; // rcx
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  const WCHAR *v17; // rax
  unsigned int v18; // r15d
  unsigned int i; // ebx
  unsigned __int64 v20; // r14
  HKEY v21; // rbx
  const WCHAR *FileNameW; // rax
  HKEY v23; // rbx
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  int v32; // [rsp+88h] [rbp-78h]
  WCHAR pszStr2[266]; // [rsp+8Ch] [rbp-74h] BYREF

  v6 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v7 = 0LL;
  v10 = *(__int64 (__fastcall **)(CUserChoiceForUrlAssociation *, const unsigned __int16 *))*a2;
  if ( v10 == CUserChoiceForFileAssociation::Open )
  {
    v11 = CUserChoiceForFileAssociation::Open((CUserChoiceForFileAssociation *)a2, v6);
  }
  else if ( v10 == CUserChoiceForUrlAssociation::Open )
  {
    v11 = CUserChoiceForUrlAssociation::Open((CUserChoiceForUrlAssociation *)a2, v6);
  }
  else
  {
    v11 = v10((CUserChoiceForUrlAssociation *)a2, v6);
  }
  if ( v11 >= 0 )
  {
    v7 = (const unsigned __int16 *)a2[1];
    if ( v7 )
    {
      v7 = _IsProgidRegistered(a2[1], 0LL) ? CProgidArray::FindOrAdd(a3, v7) : 0LL;
      if ( v7 )
        return v7;
    }
  }
  v12 = a2[3];
  if ( v12 && _IsProgidRegistered(v12, 0LL) )
  {
    *((_BYTE *)this + 216) = 0;
    return (const unsigned __int16 *)a2[3];
  }
  v13 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  if ( a4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v13);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v13);
  *((_BYTE *)this + 216) = 1;
  v14 = *((_QWORD *)a3 + 1);
  if ( !v14 )
  {
    v17 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
      return v7;
    return v17;
  }
  v15 = v14 - 1;
  if ( !v15 )
    return **(const unsigned __int16 ***)a3;
  if ( v15 == 1 )
  {
    if ( !a4 )
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
  }
  else if ( !a4 )
  {
    goto LABEL_27;
  }
  v31 = 0LL;
  v32 = 0;
  memset_0(pszStr2, 0, 0x208uLL);
  if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v31, *((const unsigned __int16 **)this + 6))
    && CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v31) )
  {
    v20 = 0LL;
    do
    {
      if ( v20 >= *((_QWORD *)a3 + 1) )
        break;
      hkey = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hkey);
      if ( (int)AssocElemCreateForClass(
                  &CLSID_AssocProgidElement,
                  *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v20),
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  (void **)&hkey) >= 0 )
      {
        pszPath = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        pszStr1 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v21 = hkey;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        v29 = -1LL;
        v30 = -1LL;
        if ( (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v21 + 24LL))(
               v21,
               33619975LL,
               0LL,
               &pszPath) >= 0
          && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
          || (v23 = hkey,
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1),
              v26 = -1LL,
              v27 = -1LL,
              (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v23 + 24LL))(
                v23,
                458757LL,
                0LL,
                &pszStr1) >= 0)
          && !StrCmpICW(pszStr1, pszStr2) )
        {
          v7 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v20);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hkey);
      ++v20;
    }
    while ( !v7 );
  }
  if ( v31 )
    FreeMRUList(v31);
LABEL_27:
  v18 = 0;
  for ( i = a4 == 0; (unsigned __int64)i < *((_QWORD *)a3 + 1); ++i )
  {
    if ( a4 )
    {
      if ( v7 )
        return v7;
    }
    else if ( v18 >= 2 )
    {
      goto LABEL_59;
    }
    if ( _IsProgidRegistered(*(StateRepoHelpers **)(*(_QWORD *)a3 + 8LL * i), &hkey) && hkey )
    {
      if ( SHRegGetValueW(hkey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) )
      {
        ++v18;
        v7 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * i);
      }
      RegCloseKey(hkey);
    }
  }
  if ( a4 )
    return v7;
LABEL_59:
  if ( v18 != 1 )
    return L"Undecided";
  return v7;
}
