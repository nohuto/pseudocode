/*
 * XREFs of ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18011C2DC
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18011C400 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18011CB20 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x18042F07C (-_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3)
{
  char *v3; // r14
  struct IPropertyStoreVtbl *lpVtbl; // rax
  const struct _tagpropertykey *v8; // rdx
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rax
  int Value; // eax
  HRESULT inited; // ebx
  const WCHAR *v12; // rdi
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v3 = (char *)this + 108;
  memset(&propvarIn, 0, sizeof(propvarIn));
  lpVtbl = a2->lpVtbl;
  v8 = (const struct _tagpropertykey *)((char *)this + 108);
  GetValue = lpVtbl->GetValue;
  if ( (char *)GetValue == (char *)CStatusBarPropertyStore::GetValue )
    Value = CStatusBarPropertyStore::GetValue((CStatusBarPropertyStore *)a2, v8, &propvarIn);
  else
    Value = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))GetValue)(
              a2,
              v8,
              &propvarIn);
  inited = Value;
  if ( Value >= 0 )
  {
    v12 = PropVariantToStringWithDefault(&propvarIn, 0LL);
    if ( !v12 )
    {
      v12 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError;"
             "System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState";
      PropVariantClear(&propvarIn);
      inited = InitPropVariantFromString(
                 L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderE"
                  "rror;System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState",
                 &propvarIn);
    }
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17) + 88LL))(
                 *((_QWORD *)this + 17),
                 v3,
                 &propvarIn,
                 3LL);
      if ( inited >= 0 )
      {
        inited = PSGetPropertyDescriptionListFromString(v12, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, (void **)a3);
        if ( inited >= 0 )
        {
          if ( *((_BYTE *)this + 128) )
            _RemoveLastSyncedPropFromList(*a3);
        }
      }
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)inited;
}
