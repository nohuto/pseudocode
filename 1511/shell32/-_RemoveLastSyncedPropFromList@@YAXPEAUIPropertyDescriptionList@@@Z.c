/*
 * XREFs of ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x180413918
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18003CD14 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _RemoveLastSyncedPropFromList(struct IPropertyDescriptionList *a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v2);
  if ( ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v2) >= 0 )
    (*(void (__fastcall **)(__int64, const struct _tagpropertykey *))(*(_QWORD *)v2 + 64LL))(
      v2,
      &PKEY_Sync_LastSyncedMessage);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v2);
}
