/*
 * XREFs of ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800352F8
 * Callers:
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@@Z @ 0x1800359F8 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AEAPEAUIApplicationViewChangeListener@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewCollectionRegistration@@AEAPEAUIApplicationViewChangeListener@@@Z @ 0x180035224 (--$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AEAPEAUIApplicationViewChangeLis.c)
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800352B0 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 *     ?InternalRelease@?$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ @ 0x1800353C0 (-InternalRelease@-$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@ApplicationViewCollectionRegistration@@UEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800355E0 (-Register@ApplicationViewCollectionRegistration@@UEAAJPEAUIApplicationViewVisibilityDebouncedNot.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Register(
        __int64 *a1,
        struct IApplicationViewVisibilityDebouncedNotificationService *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(ApplicationViewCollectionRegistration *__hidden, struct IApplicationViewVisibilityDebouncedNotificationService *); // rax
  int v7; // eax
  ApplicationViewCollectionRegistration *v8; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ApplicationViewCollectionRegistration *v14; // [rsp+30h] [rbp+8h] BYREF
  ApplicationViewCollectionRegistration *v15; // [rsp+40h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister((__int64)a1);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<ApplicationViewCollectionRegistration>::InternalRelease(&v14);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewCollectionRegistration,ApplicationViewCollectionRegistration,IApplicationViewChangeListener * &>(
         &v14,
         a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 60LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"Shell\\inc\\EventRegistrationHelpers.h",
      (const char *)v10,
      v12);
    goto LABEL_8;
  }
  v6 = *(__int64 (__fastcall **)(ApplicationViewCollectionRegistration *__hidden, struct IApplicationViewVisibilityDebouncedNotificationService *))(*(_QWORD *)v14 + 40LL);
  if ( v6 == ApplicationViewCollectionRegistration::Register )
    v7 = ApplicationViewCollectionRegistration::Register(v14, a2);
  else
    v7 = v6(v14, a2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = (unsigned int)v7;
    v11 = 61LL;
    goto LABEL_12;
  }
  v8 = v14;
  if ( (ApplicationViewCollectionRegistration *)a1[1] != v14 )
  {
    v15 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
    v15 = (ApplicationViewCollectionRegistration *)a1[1];
    a1[1] = (__int64)v8;
    Microsoft::WRL::ComPtr<ApplicationViewCollectionRegistration>::InternalRelease(&v15);
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<ApplicationViewCollectionRegistration>::InternalRelease(&v14);
  return v5;
}
