/*
 * XREFs of ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1800BCEE0
 * Callers:
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x1800BCE10 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146FF0 (-MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskt.c)
 * Callees:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??$WrapWithTask@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_77375fd5b076156b42602113b9641f00_@@@Z @ 0x1800BD468 (--$WrapWithTask@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1801AB6C8 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801AB71E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180277B18 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IApplicationView>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // r12d
  int v9; // edi
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 *v14; // r14
  __int64 *v15; // r15
  __int64 v16; // rdx
  __int64 *v17; // rdx
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(__int64, GUID *, __int64 *); // rax
  __int64 v20; // rcx
  volatile int *v21; // rdx
  void (*v22)(void); // rax
  void *(__fastcall *v23)(CGITCallbackArray *__hidden, unsigned int); // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v27; // rcx
  unsigned int v28; // ebx
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _QWORD *v35; // [rsp+20h] [rbp-48h] BYREF
  __int64 v36; // [rsp+28h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-38h]
  __int64 v38; // [rsp+38h] [rbp-30h]
  __int64 (__fastcall *v39)(); // [rsp+40h] [rbp-28h] BYREF
  __int64 v40; // [rsp+48h] [rbp-20h]
  __int64 v41; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  __int64 v44; // [rsp+B8h] [rbp+50h] BYREF
  _QWORD *v45; // [rsp+C0h] [rbp+58h]
  __int64 v46; // [rsp+C8h] [rbp+60h] BYREF

  v45 = a3;
  v44 = a2;
  v38 = -2LL;
  v5 = 0LL;
  v46 = 0LL;
  SRWLock = (PSRWLOCK)(a1 + 56);
  AcquireSRWLockShared_0((PSRWLOCK)(a1 + 56));
  v46 = 0LL;
  v44 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  v35 = v6;
  v8 = -2147024882;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v35);
    Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v44);
    v9 = -2147024882;
    goto LABEL_47;
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v6);
  *(_DWORD *)(v7 + 36) = 1;
  *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(v7 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v7 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(v7 + 24) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_QWORD *)(v7 + 48) = 0LL;
  *(_QWORD *)(v7 + 56) = 0LL;
  *(_QWORD *)(v7 + 64) = 0LL;
  v44 = v7;
  v35 = 0LL;
  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 )
  {
    v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
            v7 + 40,
            v10);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v14 = *(__int64 **)(a1 + 64);
      v15 = &v14[*(_QWORD *)(a1 + 72)];
      if ( v14 == v15 )
      {
LABEL_19:
        v5 = 0LL;
        goto LABEL_20;
      }
      while ( 1 )
      {
        v16 = *(_QWORD *)(v7 + 48);
        if ( v16 == *(_QWORD *)(v7 + 64) )
        {
          v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                 v7 + 40,
                 v16 + 1);
          if ( v9 < 0 )
            break;
        }
        v17 = (__int64 *)(*(_QWORD *)(v7 + 40) + 8 * (*(_QWORD *)(v7 + 48))++);
        if ( v17 )
        {
          v18 = *v14;
          *v17 = *v14;
          if ( v18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
        }
        if ( ++v14 == v15 )
          goto LABEL_19;
      }
      v12 = (unsigned int)v9;
      v13 = 99LL;
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)v12,
      (int)v35);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v35);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v44);
      goto LABEL_47;
    }
    goto LABEL_19;
  }
LABEL_20:
  v19 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7;
  if ( (char *)v19 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v46 = 0LL;
    if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v46 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v9 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        v20 = v7;
        v46 = v7;
LABEL_28:
        v9 = 0;
        goto LABEL_29;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        v20 = v7;
        v46 = v7;
        v9 = 0;
LABEL_29:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
        goto LABEL_33;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
      {
        v20 = v7 + 24;
        v46 = v7 + 24;
        goto LABEL_28;
      }
      v9 = -2147467262;
    }
  }
  else
  {
    v9 = v19(v7, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v46);
  }
LABEL_33:
  v44 = 0LL;
  v22 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
  if ( (char *)v22 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
LABEL_46:
    v22();
    goto LABEL_47;
  }
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v7 + 36), v21) )
  {
    v23 = *(void *(__fastcall **)(CGITCallbackArray *__hidden, unsigned int))(*(_QWORD *)v7 + 72LL);
    if ( v23 == CGITCallbackArray::`scalar deleting destructor' )
    {
      if ( *(_QWORD *)(v7 + 40) )
      {
        if ( *(_QWORD *)(v7 + 48) )
        {
          do
          {
            v24 = *(_QWORD *)(v7 + 40);
            v25 = *(_QWORD *)(v24 + 8 * v5);
            if ( v25 )
            {
              *(_QWORD *)(v24 + 8 * v5) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            ++v5;
          }
          while ( v5 < *(_QWORD *)(v7 + 48) );
        }
        CoTaskMemFree(*(LPVOID *)(v7 + 40));
        *(_QWORD *)(v7 + 40) = 0LL;
      }
      *(_QWORD *)(v7 + 48) = 0LL;
      *(_QWORD *)(v7 + 64) = 0LL;
      *(_DWORD *)(v7 + 36) = -1073741823;
      Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v7);
      operator delete((void *)v7);
    }
    else
    {
      v23((CGITCallbackArray *)v7, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v22 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      goto LABEL_46;
    }
  }
LABEL_47:
  ReleaseSRWLockShared_0(SRWLock);
  if ( v9 >= 0 )
  {
    v39 =  IVirtualDesktopNotification::`vcall'{56,{flat}};
    v40 = v46;
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
    v27 = *a3;
    v41 = v27;
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
    v28 = *(_DWORD *)(a1 + 96);
    v29 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_77375fd5b076156b42602113b9641f00_>(&v36, &v39);
    if ( v29 )
      v8 = Windows::Internal::ComTaskPool::s_QueuePoolTask(0, 2u, v28, v29);
    v30 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v32 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        (const char *)(unsigned int)v8,
        (int)v35);
    v33 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    return (unsigned int)v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)v9,
      (int)v35);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v46);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a3);
    return (unsigned int)v9;
  }
}
