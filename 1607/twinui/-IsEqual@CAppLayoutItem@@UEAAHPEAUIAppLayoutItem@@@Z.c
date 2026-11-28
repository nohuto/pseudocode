/*
 * XREFs of ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180055A60
 * Callers:
 *     ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x180054AD0 (-IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003D1F8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800433C0 (-InternalRelease@-$ComPtr@UIAppLayoutItemInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180043D24 (SHIsSameObject_4.c)
 *     ?GetRectInternal@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055F40 (-GetRectInternal@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?GetViewInternal@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055FF0 (-GetViewInternal@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z @ 0x1800CB714 (-AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewDataInternal@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18012D4F0 (-GetViewDataInternal@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItemInternal@@U?$InterfaceList@U?$ChainInterfaces@UIAppLayoutItemBuilder@@UIAppLayoutItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D710 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItemInternal@@U-$InterfaceList@U-$Cha.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItem::IsEqual(CAppLayoutItem *this, struct IAppLayoutItem *a2)
{
  unsigned int v3; // ebx
  char *v5; // rcx
  __int64 (__fastcall *v6)(char *, GUID *, unsigned __int64 *); // rax
  int v7; // eax
  __int64 v8; // rax
  RTL_SRWLOCK **v9; // rax
  RTL_SRWLOCK **v10; // rax
  RTL_SRWLOCK **v11; // rcx
  int v12; // esi
  CAppLayoutItem *v13; // rsi
  __int64 (__fastcall *v14)(CAppLayoutItem *__hidden, const struct _GUID *, void **); // rax
  int ViewInternal; // eax
  void (__fastcall *v16)(CAppLayoutItem *, _QWORD, RECT *); // rax
  void (__fastcall *v17)(CAppLayoutItem *, __int64, RECT *); // rax
  void (__fastcall *v18)(CAppLayoutItem *__hidden, struct APPLICATION_VIEW_DATA *); // rax
  const struct APPLICATION_VIEW_DATA *v19; // r8
  RTL_SRWLOCK **v21; // rax
  __int64 v22; // rax
  CAppLayoutItem *v23; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v24; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v26; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v27; // [rsp+40h] [rbp-30h] BYREF
  RECT rc2; // [rsp+48h] [rbp-28h] BYREF

  v3 = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutItemInternal>::InternalRelease((__int64 *)&v23);
  if ( (**(int (__fastcall ***)(struct IAppLayoutItem *, GUID *, CAppLayoutItem **))a2)(
         a2,
         &GUID_972224dc_7815_4df5_9adc_96bd3e7902fd,
         &v23) >= 0 )
  {
    v24 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
    v5 = (char *)this - 8;
    v6 = (__int64 (__fastcall *)(char *, GUID *, unsigned __int64 *))**((_QWORD **)this - 1);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v24);
    else
      v7 = v6(v5, &GUID_00000000_0000_0000_c000_000000000046, &v24);
    if ( v7 < 0
      || (Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25),
          (**(int (__fastcall ***)(struct IAppLayoutItem *, GUID *, unsigned __int64 *))a2)(
            a2,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v25) < 0) )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
      goto LABEL_27;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v27);
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v26);
    if ( v25 <= v24 )
    {
      v21 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 16, &rc2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v27,
        v21);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&rc2);
      if ( v24 == v25 )
      {
LABEL_9:
        v12 = *((_DWORD *)this + 6);
        if ( v12 == (*(unsigned int (__fastcall **)(CAppLayoutItem *))(*(_QWORD *)v23 + 24LL))(v23) )
        {
          v3 = 1;
          if ( v12 != 1 )
            goto LABEL_16;
          *(_QWORD *)&rc2.left = 0LL;
          v13 = v23;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&rc2);
          v14 = *(__int64 (__fastcall **)(CAppLayoutItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL);
          if ( v14 == CAppLayoutItem::GetViewInternal )
            ViewInternal = CAppLayoutItem::GetViewInternal(
                             v13,
                             &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                             (void **)&rc2);
          else
            ViewInternal = v14(v13, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&rc2);
          if ( ViewInternal >= 0 )
            v3 = SHIsSameObject_4(*(struct IUnknown **)&rc2.left, *((struct IUnknown **)this + 4));
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&rc2);
          if ( v3 )
          {
LABEL_16:
            *(_QWORD *)&rc2.left = 0LL;
            *(_QWORD *)&rc2.right = 0LL;
            v16 = *(void (__fastcall **)(CAppLayoutItem *, _QWORD, RECT *))(*(_QWORD *)v23 + 40LL);
            if ( (char *)v16 == (char *)CAppLayoutItem::GetRectInternal )
              CAppLayoutItem::GetRectInternal(v23, 0LL, &rc2);
            else
              v16(v23, 0LL, &rc2);
            v3 = EqualRect((const RECT *)((char *)this + 40), &rc2);
            if ( v3 )
            {
              *(_QWORD *)&rc2.left = 0LL;
              *(_QWORD *)&rc2.right = 0LL;
              v17 = *(void (__fastcall **)(CAppLayoutItem *, __int64, RECT *))(*(_QWORD *)v23 + 40LL);
              if ( (char *)v17 == (char *)CAppLayoutItem::GetRectInternal )
                CAppLayoutItem::GetRectInternal(v23, 1LL, &rc2);
              else
                v17(v23, 1LL, &rc2);
              v3 = EqualRect((const RECT *)((char *)this + 56), &rc2);
              if ( v3 )
              {
                v18 = *(void (__fastcall **)(CAppLayoutItem *__hidden, struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v23 + 48LL);
                if ( v18 == CAppLayoutItem::GetViewDataInternal )
                  CAppLayoutItem::GetViewDataInternal(v23, (struct APPLICATION_VIEW_DATA *)&rc2);
                else
                  v18(v23, (struct APPLICATION_VIEW_DATA *)&rc2);
                v3 = ImmersiveApplicationLayout::AreAppViewDataEqual(
                       (CAppLayoutItem *)((char *)this + 72),
                       (const struct APPLICATION_VIEW_DATA *)&rc2,
                       v19);
              }
            }
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v27);
        goto LABEL_26;
      }
      v22 = (*(__int64 (__fastcall **)(CAppLayoutItem *))(*(_QWORD *)v23 + 56LL))(v23);
      v10 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared(v22, &rc2);
      v11 = &v26;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(CAppLayoutItem *))(*(_QWORD *)v23 + 56LL))(v23);
      v9 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared(v8, &rc2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v26,
        v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&rc2);
      v10 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 16, &rc2);
      v11 = &v27;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      v11,
      v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&rc2);
    goto LABEL_9;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IAppLayoutItemInternal>::InternalRelease((__int64 *)&v23);
  return v3;
}
