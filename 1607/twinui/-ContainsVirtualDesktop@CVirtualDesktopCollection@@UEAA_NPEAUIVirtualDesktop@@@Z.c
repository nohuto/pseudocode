/*
 * XREFs of ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x1801481C0
 * Callers:
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180038F50 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180147EB0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068B30 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktop@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148860 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktop@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop(CVirtualDesktopCollection *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // rbx
  char v4; // r14
  struct IVirtualDesktop *v5; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int v7; // eax
  __int64 (__fastcall *v8)(struct IVirtualDesktop *, GUID *, struct IUnknown **); // rax
  int v9; // eax
  volatile int *v10; // rdx
  int v11; // edi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  ULONG (__cdecl *v13)(IUnknown *__hidden); // rax
  __int64 v14; // rdi
  struct IUnknown *v15; // rcx
  char v16; // di
  ULONG (__cdecl *v17)(IUnknown *__hidden); // rax
  int v19; // esi
  struct IUnknown *v20; // [rsp+78h] [rbp+48h] BYREF
  struct IUnknown *v21; // [rsp+80h] [rbp+50h] BYREF
  struct IUnknown *v22; // [rsp+88h] [rbp+58h]

  v2 = a2;
  v4 = 0;
  v5 = (struct IVirtualDesktop *)*((_QWORD *)this + 5);
  if ( !a2 || !v5 )
    goto LABEL_16;
  if ( a2 == (struct IUnknown *)v5 )
    goto LABEL_29;
  v21 = 0LL;
  v20 = 0LL;
  QueryInterface = a2->QueryInterface;
  v7 = (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
     ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v21)
     : ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))QueryInterface)(
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v21);
  if ( v7 < 0 )
    goto LABEL_16;
  v8 = **(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, struct IUnknown **))v5;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v9 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v20);
  else
    v9 = v8(v5, &GUID_00000000_0000_0000_c000_000000000046, &v20);
  v11 = v9;
  if ( v9 >= 0 )
  {
    Release = v20->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v20,
        v10);
    else
      ((void (__fastcall *)(struct IUnknown *))Release)(v20);
  }
  v13 = v21->Release;
  if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v21,
      v10);
  else
    ((void (__fastcall *)(struct IUnknown *))v13)(v21);
  if ( v11 >= 0 && v21 == v20 )
  {
LABEL_29:
    v2 = v22;
  }
  else
  {
LABEL_16:
    v22 = v2;
    if ( v2 )
      ((void (__fastcall *)(struct IUnknown *))v2->AddRef)(v2);
    v4 = 1;
    v14 = 0LL;
    if ( !*((_QWORD *)this + 7) )
      goto LABEL_30;
    while ( 1 )
    {
      v15 = *(struct IUnknown **)(*((_QWORD *)this + 6) + 8 * v14);
      if ( v15 && v2 )
      {
        if ( v15 == v2 )
          break;
        v21 = 0LL;
        v20 = 0LL;
        if ( (int)_QueryIdentityIUnknown(v15, &v21) >= 0 )
        {
          v19 = _QueryIdentityIUnknown(v2, &v20);
          if ( v19 >= 0 )
            ((void (__fastcall *)(struct IUnknown *))v20->Release)(v20);
          ((void (__fastcall *)(struct IUnknown *))v21->Release)(v21);
          if ( v19 >= 0 && v21 == v20 )
            break;
        }
      }
      if ( (unsigned __int64)++v14 >= *((_QWORD *)this + 7) )
        goto LABEL_30;
    }
    if ( v14 == -1 )
    {
LABEL_30:
      v16 = 0;
      goto LABEL_24;
    }
  }
  v16 = 1;
LABEL_24:
  if ( (v4 & 1) != 0 && v2 )
  {
    v22 = 0LL;
    v17 = v2->Release;
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v2,
        (volatile int *)a2);
    else
      ((void (__fastcall *)(struct IUnknown *))v17)(v2);
  }
  return v16;
}
