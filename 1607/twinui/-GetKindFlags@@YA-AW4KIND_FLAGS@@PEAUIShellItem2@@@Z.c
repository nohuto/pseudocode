/*
 * XREFs of ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180325C0C
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1803262F0 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x1803256F8 (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1803266B0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?ParseKindFlags@@YA?AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z @ 0x180326764 (-ParseKindFlags@@YA-AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetKindFlags(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  const struct tagPROPVARIANT *v3; // r8
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v6, a1, 8LL, &PKEY_Kind) >= 0 )
  {
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
           v6,
           &PKEY_Kind,
           &pvar) >= 0
      && pvar.vt
      && (int)wil::PropVariant::ChangeType(&pvar, v2, v3) >= 0 )
    {
      v1 = ParseKindFlags(&pvar);
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v1;
}
