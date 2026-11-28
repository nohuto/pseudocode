/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800800F4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800802D0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x18000BFA4 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x18000BFD8 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18003349C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800BCC24 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800BCD00 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     sub_1800D9454 @ 0x1800D9454 (sub_1800D9454.c)
 *     FreeMRUList @ 0x1800DBEF4 (FreeMRUList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x1800DE270 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800DE820 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        const unsigned __int16 **this,
        LPCWSTR *a2,
        struct CProgidArray *a3)
{
  const unsigned __int16 *v3; // rsi
  __int64 (__fastcall *v7)(CUserChoiceForUrlAssociation *__hidden, const unsigned __int16 *); // rdi
  int v8; // eax
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  const unsigned __int16 *v14; // rcx
  const unsigned __int16 *v15; // rdx
  char v16; // r13
  unsigned int v17; // r12d
  unsigned int j; // ebx
  HKEY v19; // r15
  unsigned __int64 i; // r12
  HKEY v21; // rdi
  const WCHAR *FileNameW; // rax
  HKEY v23; // rdi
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

  v3 = 0LL;
  v7 = *(__int64 (__fastcall **)(CUserChoiceForUrlAssociation *__hidden, const unsigned __int16 *))*a2;
  if ( v7 == CUserChoiceForFileAssociation::Open )
  {
    v8 = CUserChoiceForFileAssociation::Open((CUserChoiceForFileAssociation *)a2, this[5]);
  }
  else if ( v7 == CUserChoiceForUrlAssociation::Open )
  {
    v8 = CUserChoiceForUrlAssociation::Open((CUserChoiceForUrlAssociation *)a2, this[5]);
  }
  else
  {
    v8 = v7((CUserChoiceForUrlAssociation *)a2, this[5]);
  }
  if ( v8 >= 0 )
  {
    v3 = a2[1];
    if ( v3 )
    {
      v3 = (unsigned __int8)sub_1800D9454(a2[1]) ? CProgidArray::FindOrAdd(a3, v3) : 0LL;
      if ( v3 )
        return v3;
    }
  }
  v9 = a2[3];
  if ( v9 && (unsigned __int8)sub_1800D9454(v9) )
  {
    *((_BYTE *)this + 200) = 0;
    return a2[3];
  }
  v10 = this[5];
  if ( this[23] )
    CProgidArray::EnumerateCapableUrlHandlers(a3, v10);
  else
    CProgidArray::EnumerateCapableFileHandlers(a3, v10);
  *((_BYTE *)this + 200) = 1;
  v11 = *((_QWORD *)a3 + 1);
  if ( !v11 )
  {
    v14 = L"Unknown";
    if ( (*((_BYTE *)this + 204) & 1) != 0 )
      return v3;
    return v14;
  }
  v12 = v11 - 1;
  if ( !v12 )
    return **(const unsigned __int16 ***)a3;
  if ( v12 == 1 )
  {
    if ( this[23] )
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
  }
  else if ( this[23] )
  {
    v16 = 0;
    goto LABEL_27;
  }
  v15 = this[5];
  v16 = 1;
  v32 = 0;
  if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v31, v15) && CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v31) )
  {
    for ( i = 0LL; !v3 && i < *((_QWORD *)a3 + 1); ++i )
    {
      hkey = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hkey);
      if ( (int)AssocElemCreateForClass(
                  &CLSID_AssocProgidElement,
                  *(_QWORD *)(*(_QWORD *)a3 + 8 * i),
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  &hkey) >= 0 )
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
          v3 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hkey);
    }
  }
  if ( v31 )
    FreeMRUList();
LABEL_27:
  v17 = 0;
  for ( j = this[23] != 0LL; (unsigned __int64)j < *((_QWORD *)a3 + 1); ++j )
  {
    if ( v16 )
    {
      if ( v3 )
        return v3;
    }
    else if ( v17 >= 2 )
    {
      goto LABEL_60;
    }
    if ( (unsigned __int8)sub_1800D9454(*(LPCWSTR *)(*(_QWORD *)a3 + 8LL * j)) )
    {
      v19 = hkey;
      if ( hkey )
      {
        if ( SHRegGetValueW(hkey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) )
        {
          ++v17;
          v3 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * j);
        }
        RegCloseKey(v19);
      }
    }
  }
  if ( v16 )
    return v3;
LABEL_60:
  if ( v17 != 1 )
    return L"Undecided";
  return v3;
}
