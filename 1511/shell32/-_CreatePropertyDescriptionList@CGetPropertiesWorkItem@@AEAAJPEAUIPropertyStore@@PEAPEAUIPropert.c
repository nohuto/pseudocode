/*
 * XREFs of ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18003CD14
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18003CE40 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180116330 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x180413918 (-_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3)
{
  HRESULT inited; // ebx
  const WCHAR *v6; // rsi
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  memset(&propvarIn, 0, sizeof(propvarIn));
  inited = ((__int64 (__fastcall *)(struct IPropertyStore *, char *, PROPVARIANT *))a2->lpVtbl->GetValue)(
             a2,
             (char *)this + 108,
             &propvarIn);
  if ( inited >= 0 )
  {
    v6 = PropVariantToStringWithDefault(&propvarIn, 0LL);
    if ( !v6 )
    {
      v6 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError;S"
            "ystem.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState";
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
                 (char *)this + 108,
                 &propvarIn,
                 3LL);
      if ( inited >= 0 )
      {
        inited = PSGetPropertyDescriptionListFromString(v6, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, (void **)a3);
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
