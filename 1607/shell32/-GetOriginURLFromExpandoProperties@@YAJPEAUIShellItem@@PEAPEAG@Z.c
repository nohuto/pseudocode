/*
 * XREFs of ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18037D548
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18037DBE0 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D478 (-GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetOriginURLFromExpandoProperties(struct IShellItem *a1, unsigned __int16 **a2)
{
  HRESULT NamedPropertyStoreFromPropVariant; // ebx
  const struct _GUID *v5; // rdx
  void *v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v8);
  NamedPropertyStoreFromPropVariant = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                                        a1,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        &v8);
  if ( NamedPropertyStoreFromPropVariant >= 0 )
  {
    pvar.vt = 0;
    NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v8 + 104LL))(
                                          v8,
                                          &PKEY_ExpandoProperties,
                                          &pvar);
    if ( NamedPropertyStoreFromPropVariant >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v7);
      NamedPropertyStoreFromPropVariant = GetNamedPropertyStoreFromPropVariant(&pvar, v5, &v7);
      if ( NamedPropertyStoreFromPropVariant >= 0 )
      {
        propvar.vt = 0;
        NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
                                              v7,
                                              L"OriginURL",
                                              &propvar);
        if ( NamedPropertyStoreFromPropVariant >= 0 )
          NamedPropertyStoreFromPropVariant = PropVariantToStringAlloc(&propvar, a2);
        PropVariantClear(&propvar);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v7);
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v8);
  return (unsigned int)NamedPropertyStoreFromPropVariant;
}
