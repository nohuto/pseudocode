/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x180299708
 * Callers:
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180298B48 (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x180296904 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180298140 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802981B4 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x180298F44 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x18029994C (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 */

__int64 __fastcall CLayoutFolder::_GetPropertyStoreForItem(
        HDPA *this,
        int a2,
        unsigned __int16 *a3,
        struct IPropertyStore **a4)
{
  INT_PTR v4; // r14
  int v7; // eax
  signed int v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rdi
  struct IXMLDOMElement **Ptr; // rax
  __int16 v13; // [rsp+20h] [rbp-38h] BYREF
  char *v14; // [rsp+28h] [rbp-30h]
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v4 = a2;
  if ( a3 )
    v7 = SHGetPropertyStoreFromPropertyParsingName(a3, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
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
      v8 = v10 == 0LL ? 0x8007000E : 0;
      if ( v10 )
      {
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
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
             ppv,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
