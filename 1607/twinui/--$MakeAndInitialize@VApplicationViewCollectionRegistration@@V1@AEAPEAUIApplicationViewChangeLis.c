/*
 * XREFs of ??$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AEAPEAUIApplicationViewChangeListener@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewCollectionRegistration@@AEAPEAUIApplicationViewChangeListener@@@Z @ 0x180035224
 * Callers:
 *     ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800352F8 (-Register@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplication.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ @ 0x1800353C0 (-InternalRelease@-$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ApplicationViewCollectionRegistration@@QEAA@XZ @ 0x180035578 (--0ApplicationViewCollectionRegistration@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewCollectionRegistration,ApplicationViewCollectionRegistration,IApplicationViewChangeListener * &>(
        ApplicationViewCollectionRegistration **a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  ApplicationViewCollectionRegistration *v5; // rax
  ApplicationViewCollectionRegistration *v6; // rax
  __int64 v7; // rcx
  ApplicationViewCollectionRegistration *v8; // rbx
  ApplicationViewCollectionRegistration *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (ApplicationViewCollectionRegistration *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = ApplicationViewCollectionRegistration::ApplicationViewCollectionRegistration(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *((_QWORD *)v6 + 2) = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ApplicationViewCollectionRegistration>::InternalRelease(&v10);
  return v2;
}
