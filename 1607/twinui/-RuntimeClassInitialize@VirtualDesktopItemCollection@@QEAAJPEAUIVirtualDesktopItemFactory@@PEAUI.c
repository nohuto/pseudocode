/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x18014AFC4
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemCollection@@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1801981C4 (--$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEA.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180148020 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x18014ADC0 (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x18014B2BC (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014BDDC (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::RuntimeClassInitialize(
        VirtualDesktopItemCollection *this,
        struct IVirtualDesktopItemFactory *a2,
        struct IVirtualDesktopManagerInternal *a3,
        struct IVirtualDesktopNotificationService *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CVirtualDesktopManager *, struct IObjectArray **); // rax
  int Desktops; // eax
  int v12; // eax
  unsigned int v13; // edi
  CEnumerableObjectCollection *v14; // rbx
  __int64 (__fastcall *v15)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v16; // eax
  int v17; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  struct IObjectArray *v23[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v25; // [rsp+60h] [rbp+20h] BYREF
  struct IVirtualDesktop *v26; // [rsp+68h] [rbp+28h] BYREF

  if ( *((struct IVirtualDesktopItemFactory **)this + 19) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IVirtualDesktopItemFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v26 = (struct IVirtualDesktop *)*((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = a2;
    Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)this + 20, (__int64)a3);
  v8 = EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Register(
         (char *)this + 168,
         a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v23[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v23);
  v10 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IObjectArray **))(*(_QWORD *)a3 + 56LL);
  if ( v10 == CVirtualDesktopManager::GetDesktops )
    Desktops = CVirtualDesktopManager::GetDesktops(a3, v23);
  else
    Desktops = v10(a3, v23);
  v9 = Desktops;
  if ( Desktops < 0 )
  {
    v19 = (unsigned int)Desktops;
    v20 = 62LL;
  }
  else
  {
    v12 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v23[0]->lpVtbl->GetCount)(v23[0], &v25);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v13 = 0;
      if ( v25 )
      {
        while ( 1 )
        {
          v26 = 0LL;
          v14 = (CEnumerableObjectCollection *)v23[0];
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v26);
          v15 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v14 + 32LL);
          v16 = v15 == CEnumerableObjectCollection::GetAt
              ? CEnumerableObjectCollection::GetAt(v14, v13, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&v26)
              : v15(v14, v13, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&v26);
          v9 = v16;
          if ( v16 < 0 )
            break;
          v17 = VirtualDesktopItemCollection::_AddDesktopItem((RTL_SRWLOCK *)this, v26, v13, 1);
          v9 = v17;
          if ( v17 < 0 )
          {
            v21 = (unsigned int)v17;
            v22 = 70LL;
            goto LABEL_27;
          }
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v26);
          if ( ++v13 >= v25 )
            goto LABEL_16;
        }
        v21 = (unsigned int)v16;
        v22 = 69LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
          (const char *)v21);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v26);
      }
      else
      {
LABEL_16:
        v9 = 0;
      }
      goto LABEL_17;
    }
    v19 = (unsigned int)v12;
    v20 = 65LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
    (const char *)v19);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v23);
  return v9;
}
