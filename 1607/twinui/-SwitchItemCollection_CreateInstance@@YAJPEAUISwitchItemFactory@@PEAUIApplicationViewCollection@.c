/*
 * XREFs of ?SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x18014A73C
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@@Z @ 0x18013CEF8 (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180149F80 (-InternalRelease@-$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x18019826C (--$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationVie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection_CreateInstance(
        struct ISwitchItemFactory *a1,
        struct IApplicationViewCollection *a2,
        struct IApplicationViewVisibilityDebouncedNotificationService *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v6; // eax
  int v7; // ebx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  const GUID *v14; // rcx
  void *v15; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct ISwitchItemFactory *v19; // [rsp+40h] [rbp+20h] BYREF
  struct IApplicationViewCollection *v20; // [rsp+48h] [rbp+28h] BYREF
  struct IApplicationViewVisibilityDebouncedNotificationService *v21; // [rsp+50h] [rbp+30h] BYREF
  void *v22; // [rsp+58h] [rbp+38h] BYREF

  v21 = a3;
  v20 = a2;
  v19 = a1;
  v5 = a5;
  v22 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease((__int64 *)&v22);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItemCollection,SwitchItemCollection,ISwitchItemFactory * &,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &>(
         &v22,
         &v19,
         &v20,
         &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v13 = 224LL;
    goto LABEL_11;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v17 = (__int64)v22;
    *v5 = v22;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    v7 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v8, v8) )
  {
    v10 = (__int64)v22;
LABEL_5:
    *v5 = (void *)v10;
    v7 = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v9, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
  {
    *v5 = v15;
    v7 = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v14, &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6) )
  {
    v10 = v16 + 8;
    goto LABEL_5;
  }
  v7 = -2147467262;
LABEL_6:
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 225LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)v12);
    goto LABEL_8;
  }
LABEL_7:
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
LABEL_8:
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v7;
}
