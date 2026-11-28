/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180352614
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x180351938 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180351A2C (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_180351A2C.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180351B24 (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplic_ea_180351B24.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180352110 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180352200 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803530BC (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x1803559EC (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        struct IApplicationViewCollection *a2,
        struct IImmersiveApplicationNotificationService *a3)
{
  int inited; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  struct IBadgeWindow **v11; // rsi
  const struct _GUID *v12; // rcx
  struct IEnterpriseChromeManagerInternal *v13; // rbx
  _QWORD *v14; // r15
  const struct _GUID *v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  EnterpriseChromeManager *v19; // [rsp+38h] [rbp-18h] BYREF
  char v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  EnterpriseChromeManager *v22; // [rsp+80h] [rbp+30h] BYREF
  __int64 v23; // [rsp+98h] [rbp+48h] BYREF

  v22 = this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v19, &v22);
  inited = CObjectWithThreadUseDetection::InitApartmentId((EnterpriseChromeManager *)((char *)this + 40));
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 77LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_24;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  g_enterpriseChromeManager = this;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)this + 42, (__int64)a2);
  inited = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 88,
             (__int64)a2,
             v9);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 87LL;
    goto LABEL_14;
  }
  inited = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 200,
             (__int64)a3,
             v10);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 93LL;
    goto LABEL_14;
  }
  v11 = (struct IBadgeWindow **)((char *)this + 352);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
  inited = BadgeWindow_CreateInstance(v12, (void **)this + 44);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 95LL;
    goto LABEL_14;
  }
  if ( this )
    v13 = (EnterpriseChromeManager *)((char *)this + 8);
  else
    v13 = 0LL;
  v14 = (_QWORD *)((char *)this + 344);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  inited = BadgeWindowController_CreateInstance(v13, *v11, v15, (void **)this + 43);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 96LL;
    goto LABEL_14;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v16 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14)(
          *v14,
          &GUID_b935835d_0976_4603_ab24_ba179a71642a,
          &v23);
  v7 = v16;
  if ( v16 >= 0 )
  {
    (*(void (__fastcall **)(struct IBadgeWindow *, __int64))(*(_QWORD *)*v11 + 136LL))(*v11, v23);
    v16 = EnterpriseChromeManager::EnsureEventHooks(this);
    v7 = v16;
    if ( v16 >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
      if ( (*(int (__fastcall **)(struct IApplicationViewCollection *, EnterpriseChromeManager **))(*(_QWORD *)a2 + 72LL))(
             a2,
             &v22) >= 0 )
        (*(void (__fastcall **)(_QWORD, EnterpriseChromeManager *))(*(_QWORD *)*v14 + 48LL))(*v14, v22);
      v20 = 0;
      v7 = 0;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
      goto LABEL_23;
    }
    v17 = 102LL;
  }
  else
  {
    v17 = 99LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (const char *)(unsigned int)v16);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_24:
  if ( v20 )
  {
    v20 = 0;
    EnterpriseChromeManager::Destroy((_RTL_CRITICAL_SECTION *)v19);
  }
  return v7;
}
