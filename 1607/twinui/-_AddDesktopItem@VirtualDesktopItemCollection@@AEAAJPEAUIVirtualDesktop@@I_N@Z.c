/*
 * XREFs of ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x18014ADC0
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x18014AFC4 (-RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUI.c)
 *     ?VirtualDesktopCreated@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180428EE0 (-VirtualDesktopCreated@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject_4 @ 0x180043D24 (SHIsSameObject_4.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800E5FA4 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180147F50 (-GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z @ 0x18014AD40 (-_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x18014BEE0 (-CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEA.c)
 *     ??4?$ObservableProperty@I@@QEAAAEBIAEBI@Z @ 0x18014D0B4 (--4-$ObservableProperty@I@@QEAAAEBIAEBI@Z.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x18014D0F8 (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::_AddDesktopItem(
        RTL_SRWLOCK *this,
        struct IVirtualDesktop *a2,
        int a3,
        char a4)
{
  VirtualDesktopItemFactory *Ptr; // rbx
  int (*v8)(VirtualDesktopItemFactory *__hidden, struct IVirtualDesktop *, const struct _GUID *, void **); // rax
  int VirtualDesktopItem; // eax
  int v10; // ebx
  __int64 v11; // rax
  VirtualDesktopItemCollection *v12; // rcx
  CVirtualDesktopManager *v13; // rbx
  __int64 (__fastcall *v14)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rax
  int CurrentDesktop; // eax
  __int64 v16; // rax
  __int64 v18; // rdx
  struct IVirtualDesktop *v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IVirtualDesktopItem *v21; // [rsp+70h] [rbp+30h] BYREF
  struct IVirtualDesktopItem *v22; // [rsp+78h] [rbp+38h] BYREF
  int v23; // [rsp+80h] [rbp+40h] BYREF

  v23 = a3;
  Ptr = (VirtualDesktopItemFactory *)this[19].Ptr;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v8 = *(int (**)(VirtualDesktopItemFactory *__hidden, struct IVirtualDesktop *, const struct _GUID *, void **))(*(_QWORD *)Ptr + 24LL);
  if ( v8 == VirtualDesktopItemFactory::CreateVirtualDesktopItem )
    VirtualDesktopItem = VirtualDesktopItemFactory::CreateVirtualDesktopItem(
                           Ptr,
                           a2,
                           &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                           (void **)&v22);
  else
    VirtualDesktopItem = ((__int64 (__fastcall *)(VirtualDesktopItemFactory *, struct IVirtualDesktop *, GUID *, struct IVirtualDesktopItem **))v8)(
                           Ptr,
                           a2,
                           &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                           &v22);
  v10 = VirtualDesktopItem;
  if ( VirtualDesktopItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)(unsigned int)VirtualDesktopItem);
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)v22 + 48LL))(v22);
  ObservableProperty<unsigned int>::operator=(v11, &v23);
  VirtualDesktopItemCollection::_SetTitle(v12, v22);
  v19[0] = 0LL;
  v13 = (CVirtualDesktopManager *)this[20].Ptr;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v19);
  v14 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(*(_QWORD *)v13 + 48LL);
  if ( v14 == CVirtualDesktopManager::GetCurrentDesktop )
    CurrentDesktop = CVirtualDesktopManager::GetCurrentDesktop(v13, v19);
  else
    CurrentDesktop = v14(v13, v19);
  v10 = CurrentDesktop;
  if ( CurrentDesktop < 0 )
  {
    v18 = 84LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  LOBYTE(v21) = (unsigned int)SHIsSameObject_4((struct IUnknown *)v19[0], (struct IUnknown *)a2) != 0;
  v16 = (*(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)v22 + 56LL))(v22);
  ObservableProperty<bool>::operator=(v16, &v21);
  v21 = v22;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
  v10 = ObservableObjectArray::_AddItem(this, (__int64 *)&v21, a4 != 0 ? 2 : 0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  if ( v10 < 0 )
  {
    v18 = 87LL;
    goto LABEL_15;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v19);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v10;
}
