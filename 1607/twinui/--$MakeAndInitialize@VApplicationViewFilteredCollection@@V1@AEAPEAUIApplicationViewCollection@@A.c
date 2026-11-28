/*
 * XREFs of ??$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewFilteredCollection@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Z @ 0x180035174
 * Callers:
 *     ?ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800350D0 (-ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIAppli.c)
 * Callees:
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x1800357CC (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@@Z @ 0x1800359F8 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@.c)
 *     ?InternalRelease@?$ComPtr@VApplicationViewFilteredCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180035D48 (-InternalRelease@-$ComPtr@VApplicationViewFilteredCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewFilteredCollection,ApplicationViewFilteredCollection,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IObjectCollection * &>(
        ApplicationViewFilteredCollection **a1,
        struct IApplicationViewCollection **a2,
        struct IApplicationViewVisibilityDebouncedNotificationService **a3,
        struct IObjectCollection **a4)
{
  ApplicationViewFilteredCollection *v8; // rax
  ApplicationViewFilteredCollection *v9; // rax
  struct IObjectCollection *v10; // r9
  struct IApplicationViewVisibilityDebouncedNotificationService *v11; // r8
  ApplicationViewFilteredCollection *v12; // rbx
  struct IApplicationViewCollection *v13; // rdx
  int v14; // edi
  ApplicationViewFilteredCollection *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = (ApplicationViewFilteredCollection *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = ApplicationViewFilteredCollection::ApplicationViewFilteredCollection(v8);
    v10 = *a4;
    v11 = *a3;
    v12 = v9;
    v13 = *a2;
    v16 = v9;
    v14 = ApplicationViewFilteredCollection::RuntimeClassInitialize(v9, v13, v11, v10);
    if ( v14 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(ApplicationViewFilteredCollection *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ApplicationViewFilteredCollection>::InternalRelease(&v16);
  return (unsigned int)v14;
}
