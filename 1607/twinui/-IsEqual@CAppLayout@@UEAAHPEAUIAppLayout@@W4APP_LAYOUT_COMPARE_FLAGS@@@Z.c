/*
 * XREFs of ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x180054AD0
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003D1F8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?GetItemInternal@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180054400 (-GetItemInternal@CAppLayout@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180055A60 (-IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 *     SHIsSameObject_6 @ 0x18005766C (SHIsSameObject_6.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemCountInternal@CAppLayout@@UEAAIXZ @ 0x18012C980 (-GetItemCountInternal@CAppLayout@@UEAAIXZ.c)
 *     ?GetLayoutEnvInternal@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18012CA60 (-GetLayoutEnvInternal@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIAppLayoutInternal@@U?$InterfaceList@U?$ChainInterfaces@UIAppLayoutBuilder@@UIAppLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIAppLayoutInternal@@U?$InterfaceList@U?$ChainInterfaces@UIAppLayoutBuilder@@UIAppLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012D94C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIAppLayoutIn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::IsEqual(__int64 a1, int (__fastcall ***a2)(_QWORD, GUID *, unsigned __int64 *), char a3)
{
  unsigned int v4; // edi
  RTL_SRWLOCK **v7; // rax
  __int64 v8; // rax
  RTL_SRWLOCK **v9; // rax
  RTL_SRWLOCK **v10; // rcx
  CAppLayout *v11; // rbx
  void (__fastcall *v12)(CAppLayout *__hidden, struct LAYOUT_ENVIRONMENT_DETAILS *); // rax
  unsigned __int64 v13; // r15
  unsigned int (__fastcall *v14)(CAppLayout *__hidden); // rax
  unsigned int ItemCountInternal; // eax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(CAppLayout *, unsigned int, const struct _GUID *, void **); // rax
  int v18; // eax
  CAppLayoutItem *v19; // rcx
  __int64 (__fastcall *v20)(CAppLayoutItem *__hidden, struct IAppLayoutItem *); // rax
  unsigned int v21; // eax
  __int64 v23; // rax
  RTL_SRWLOCK **v24; // rax
  unsigned __int64 v25; // r15
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v28; // eax
  CAppLayout *v29; // rbx
  int v30; // r12d
  __int64 v31; // rax
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rdx
  struct IAppLayoutItem *v35; // rbx
  int v36; // [rsp+20h] [rbp-49h]
  struct IAppLayoutItem *v37; // [rsp+30h] [rbp-39h] BYREF
  __int64 v38; // [rsp+38h] [rbp-31h] BYREF
  CAppLayout *v39; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v41; // [rsp+50h] [rbp-19h] BYREF
  __int64 v42; // [rsp+58h] [rbp-11h] BYREF
  RTL_SRWLOCK *v43; // [rsp+60h] [rbp-9h] BYREF
  RTL_SRWLOCK *v44; // [rsp+68h] [rbp-1h] BYREF
  RECT rc2; // [rsp+70h] [rbp+7h] BYREF
  int v46; // [rsp+80h] [rbp+17h]
  int v47; // [rsp+84h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = 0;
  v39 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  if ( (**a2)(a2, &GUID_1ef1ecfa_786a_4d06_b024_4a61c7049b29, (unsigned __int64 *)&v39) >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v44);
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v43);
    v41 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
    if ( (int)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                a1 - 32,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v41) < 0 )
      goto LABEL_29;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    if ( (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v40) < 0 )
      goto LABEL_29;
    if ( v40 > v41 )
    {
      v23 = (*(__int64 (__fastcall **)(CAppLayout *))(*(_QWORD *)v39 + 56LL))(v39);
      v24 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared(v23, &v38);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v43,
        v24);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v38);
      v9 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 16, &v38);
      v10 = &v44;
    }
    else
    {
      v7 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 16, &v38);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v44,
        v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v38);
      if ( v40 == v41 )
      {
LABEL_8:
        v11 = v39;
        v12 = *(void (__fastcall **)(CAppLayout *__hidden, struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)v39 + 24LL);
        if ( v12 == CAppLayout::GetLayoutEnvInternal )
        {
          CAppLayout::GetLayoutEnvInternal(v39, (struct LAYOUT_ENVIRONMENT_DETAILS *)&rc2);
        }
        else
        {
          v12(v39, (struct LAYOUT_ENVIRONMENT_DETAILS *)&rc2);
          v11 = v39;
        }
        if ( (a3 & 1) != 0 )
        {
          if ( !EqualRect((const RECT *)(a1 + 24), &rc2) || *(_DWORD *)(a1 + 40) != v46 || *(_DWORD *)(a1 + 44) != v47 )
            goto LABEL_29;
          v11 = v39;
        }
        v4 = 1;
        if ( (a3 & 4) == 0 )
        {
          if ( (a3 & 2) != 0 )
          {
            v13 = *(_QWORD *)(a1 + 72);
            v14 = *(unsigned int (__fastcall **)(CAppLayout *__hidden))(*(_QWORD *)v11 + 32LL);
            if ( v14 == CAppLayout::GetItemCountInternal )
            {
              ItemCountInternal = CAppLayout::GetItemCountInternal(v11);
            }
            else
            {
              ItemCountInternal = v14(v11);
              v11 = v39;
            }
            if ( v13 == ItemCountInternal )
            {
              v16 = 0LL;
              if ( v13 )
              {
                while ( v4 )
                {
                  v37 = 0LL;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
                  v17 = *(__int64 (__fastcall **)(CAppLayout *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v11 + 40LL);
                  v18 = v17 == CAppLayout::GetItemInternal
                      ? CAppLayout::GetItemInternal(v11, v16, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&v37)
                      : v17(v11, v16, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&v37);
                  if ( v18 < 0 )
                  {
                    v4 = 0;
                  }
                  else
                  {
                    v19 = *(CAppLayoutItem **)(*(_QWORD *)(a1 + 64) + 8 * v16);
                    v20 = *(__int64 (__fastcall **)(CAppLayoutItem *__hidden, struct IAppLayoutItem *))(*(_QWORD *)v19 + 88LL);
                    v21 = v20 == CAppLayoutItem::IsEqual ? CAppLayoutItem::IsEqual(v19, v37) : v20(v19, v37);
                    v4 = v21;
                  }
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
                  if ( ++v16 >= v13 )
                    break;
                  v11 = v39;
                }
              }
              goto LABEL_29;
            }
            goto LABEL_54;
          }
          goto LABEL_29;
        }
        v25 = *(_QWORD *)(a1 + 72);
        if ( v25 != (*(unsigned int (__fastcall **)(CAppLayout *))(*(_QWORD *)v11 + 32LL))(v11) )
        {
LABEL_54:
          v4 = 0;
          goto LABEL_29;
        }
        v26 = 0LL;
        if ( !v25 )
        {
LABEL_29:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v43);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v44);
          goto LABEL_30;
        }
        while ( 1 )
        {
          if ( !v4 )
            goto LABEL_29;
          v27 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v26);
          v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
          v37 = 0LL;
          v29 = v39;
          v30 = v28;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
          if ( (*(int (__fastcall **)(CAppLayout *, _QWORD, GUID *, struct IAppLayoutItem **))(*(_QWORD *)v29 + 40LL))(
                 v29,
                 (unsigned int)v26,
                 &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                 &v37) < 0
            || (*(unsigned int (__fastcall **)(struct IAppLayoutItem *))(*(_QWORD *)v37 + 24LL))(v37) != v30 )
          {
            v4 = 0;
            goto LABEL_47;
          }
          v4 = 1;
          if ( v30 == 1 )
            break;
LABEL_47:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
          if ( ++v26 >= v25 )
            goto LABEL_29;
        }
        v31 = *(_QWORD *)(a1 + 64);
        v38 = 0LL;
        v42 = 0LL;
        v32 = *(_QWORD *)(v31 + 8 * v26);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v38);
        v33 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v32 + 40LL))(
                v32,
                &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                &v38);
        if ( v33 >= 0 )
        {
          v35 = v37;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v42);
          v33 = (*(__int64 (__fastcall **)(struct IAppLayoutItem *, GUID *, __int64 *))(*(_QWORD *)v35 + 40LL))(
                  v35,
                  &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                  &v42);
          if ( v33 >= 0 )
          {
            v4 = SHIsSameObject_6(v38, v42);
            goto LABEL_45;
          }
          v34 = 726LL;
        }
        else
        {
          v34 = 725LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v34,
          (unsigned int)"shell\\twinui\\applayout\\lib\\applayout.cpp",
          (const char *)(unsigned int)v33,
          v36);
        v4 = 0;
LABEL_45:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v38);
        goto LABEL_47;
      }
      v8 = (*(__int64 (__fastcall **)(CAppLayout *))(*(_QWORD *)v39 + 56LL))(v39);
      v9 = (RTL_SRWLOCK **)Microsoft::WRL::Wrappers::SRWLock::LockShared(v8, &v38);
      v10 = &v43;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      v10,
      v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v38);
    goto LABEL_8;
  }
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  return v4;
}
