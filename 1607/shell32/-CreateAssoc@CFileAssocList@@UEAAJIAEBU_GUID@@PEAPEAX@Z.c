/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5910
 * Callers:
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D53A0 (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800D43C0 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5794 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800D6414 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     AssocGetKindFromCoercedKinds @ 0x18018E408 (AssocGetKindFromCoercedKinds.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025BEA0 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x180318AF4 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 */

__int64 __fastcall CFileAssocList::CreateAssoc(
        CFileAssocList *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  const WCHAR *v7; // rcx
  int Assoc; // ebx
  unsigned int v10; // edx
  unsigned int v11; // edx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, const WCHAR *, GUID *); // rax
  int v14; // eax
  int v16; // eax
  LPVOID v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v19; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  if ( a2 <= 5 )
  {
    if ( a2 == 5 )
    {
      if ( (unsigned int)IsAppCompatModeEnabled(1LL) )
        return (unsigned int)-2147023741;
      Assoc = AssocElemCreateForClass2(
                &CLSID_AssocShellElement,
                L"AllFilesystemObjects",
                *((_DWORD *)this + 27),
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &pv);
      if ( Assoc >= 0 )
      {
        Assoc = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))pv)(pv, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      return (unsigned int)Assoc;
    }
    if ( !a2 )
    {
      Assoc = AssocElemCreateForClass2(
                &CLSID_AssocProgidElementIgnoreUnknown,
                *((const unsigned __int16 **)this + 10),
                *((_DWORD *)this + 27),
                a3,
                a4);
      if ( Assoc >= 0 )
        *((_BYTE *)this + 104) = 1;
      return (unsigned int)Assoc;
    }
    v10 = a2 - 1;
    if ( !v10 )
      return (unsigned int)AssocElemCreateForClass2(
                             &CLSID_AssocSystemElement,
                             *((const unsigned __int16 **)this + 10),
                             *((_DWORD *)this + 27),
                             a3,
                             a4);
    v11 = v10 - 1;
    if ( !v11 )
      return (unsigned int)AssocElemCreateForClass2(
                             &CLSID_AssocPerceivedElement,
                             *((const unsigned __int16 **)this + 10),
                             *((_DWORD *)this + 27),
                             a3,
                             a4);
    v12 = v11 - 1;
    if ( !(_DWORD)v12 )
    {
      pv = 0LL;
      Assoc = CAssocListBase::GetAssoc(this, v12, a3, &pv);
      if ( Assoc >= 0 )
      {
        v13 = *(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, GUID *))(*(_QWORD *)pv + 40LL);
        v14 = v13 == CAssocProgidElement::QueryGuid
            ? CAssocProgidElement::QueryGuid((__int64)pv, 4653059LL, 0LL, &v19)
            : v13((__int64)pv, 4653059LL, 0LL, &v19);
        Assoc = v14;
        if ( v14 >= 0 )
        {
          if ( (CCLSIDInfoCache::GetAttribute((CCLSIDInfoCache *)&g_clsidInfoCache, &v19, 0, 0x20000000u) & 0x20000000) != 0 )
            Assoc = AssocElemCreateForClass2(&CLSID_AssocFolderElement, L"Folder", *((_DWORD *)this + 27), a3, a4);
          else
            Assoc = -2147023741;
        }
      }
      ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&pv);
      return (unsigned int)Assoc;
    }
    if ( (_DWORD)v12 == 1 )
      return (unsigned int)AssocElemCreateForClass2(
                             &CLSID_AssocStarElement,
                             *((const unsigned __int16 **)this + 10),
                             *((_DWORD *)this + 27),
                             a3,
                             a4);
    return (unsigned int)-2147316575;
  }
  if ( a2 == 6 )
  {
    if ( *((_BYTE *)this + 104) )
      return (unsigned int)-2147023741;
    return (unsigned int)AssocElemCreateForClass2(
                           &CLSID_AssocExtensionElement,
                           *((const unsigned __int16 **)this + 10),
                           *((_DWORD *)this + 27),
                           a3,
                           a4);
  }
  if ( a2 <= 0xA )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 11);
    if ( v7 && *v7 )
    {
      Assoc = AssocGetKindFromCoercedKinds(v7);
      if ( Assoc >= 0 )
      {
        Assoc = AssocElemCreateForClass2(
                  &CLSID_AssocKindElement,
                  (const unsigned __int16 *)pv,
                  *((_DWORD *)this + 27),
                  a3,
                  a4);
        CoTaskMemFree(pv);
      }
      return (unsigned int)Assoc;
    }
    return (unsigned int)-2147023741;
  }
  if ( a2 == 11 )
  {
    if ( (*((_BYTE *)this + 96) & 2) != 0 || *((_BYTE *)this + 104) )
      return (unsigned int)-2147023741;
    return (unsigned int)AssocElemCreateForClass2(
                           &CLSID_AssocUnknownProgidElement,
                           *((const unsigned __int16 **)this + 10),
                           *((_DWORD *)this + 27),
                           a3,
                           a4);
  }
  if ( a2 != 12 )
    return (unsigned int)-2147316575;
  if ( (*((_BYTE *)this + 96) & 8) == 0 )
    return (unsigned int)-2147023741;
  *(_QWORD *)&v19.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v16 = AssocElemCreateForClass2(
          &CLSID_AssocSyncRootShellElement,
          L"AllSyncRootObjects",
          *((_DWORD *)this + 27),
          &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
          (void **)&v19);
  Assoc = v16;
  if ( v16 >= 0 )
  {
    pv = 0LL;
    Assoc = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v19, &pv);
    if ( Assoc >= 0 )
    {
      Assoc = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)pv + 32LL))(pv, (char *)this + 112);
      if ( Assoc >= 0 )
        Assoc = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))&v19.Data1)(
                  *(_QWORD *)&v19.Data1,
                  a3,
                  a4);
    }
    v17 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Assoc;
}
