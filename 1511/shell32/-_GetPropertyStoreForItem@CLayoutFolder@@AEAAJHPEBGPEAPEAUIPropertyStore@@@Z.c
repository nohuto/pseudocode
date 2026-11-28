/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x180300BA0
 * Callers:
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18030083C (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18004251C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180042A80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x180042D58 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x180300E28 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 *     SHGetPropertyStoreFromPropertyParsingName @ 0x180511904 (SHGetPropertyStoreFromPropertyParsingName.c)
 */

__int64 __fastcall CLayoutFolder::_GetPropertyStoreForItem(
        HDPA *this,
        int a2,
        unsigned __int16 *a3,
        struct IPropertyStore **a4)
{
  INT_PTR v4; // rbx
  HRESULT v7; // eax
  int v8; // esi
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // r14
  struct IXMLDOMElement **Ptr; // rax
  __int16 v13; // [rsp+20h] [rbp-38h] BYREF
  char *v14; // [rsp+28h] [rbp-30h]
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v4 = a2;
  if ( a3 )
    v7 = SHGetPropertyStoreFromPropertyParsingName(a3);
  else
    v7 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)v4 < 0 )
    {
      v14 = (char *)this + 1250;
      v13 = 31;
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_ItemNameDisplay,
        &v13);
      v14 = (char *)this + 1770;
      v13 = 31;
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_InternalName,
        &v13);
      v14 = (char *)this + 2290;
      v13 = 31;
      (*(void (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_IconPath,
        &v13);
    }
    else
    {
      v9 = (CLayoutFolder *)DirectUI::HAllocAndZero((DirectUI *)0xB38);
      if ( v9 )
        v10 = CLayoutFolder::CLayoutFolder(v9);
      else
        v10 = 0LL;
      if ( !v10 )
      {
        v8 = -2147024882;
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v8;
      }
      Ptr = (struct IXMLDOMElement **)g_pfn_DPA_GetPtr(this[12], v4);
      v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v10, (struct CLayoutFolder *)this, *Ptr);
      if ( v8 >= 0 )
      {
        v8 = CLayoutFolder::_EnsureOwnProperties(v10);
        if ( v8 >= 0 )
        {
          v14 = (char *)v10 + 1250;
          v13 = 31;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_ItemNameDisplay,
            &v13);
          v14 = (char *)v10 + 1770;
          v13 = 31;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_InternalName,
            &v13);
          v14 = (char *)v10 + 2290;
          v13 = 31;
          (*(void (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_IconPath,
            &v13);
        }
      }
      CLayoutFolder::Release(v10);
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
             ppv,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
