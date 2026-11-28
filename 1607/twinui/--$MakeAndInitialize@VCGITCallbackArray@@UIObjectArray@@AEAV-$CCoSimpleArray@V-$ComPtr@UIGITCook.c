/*
 * XREFs of ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800E4700
 * Callers:
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E32B4 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800E4220 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800E5130 (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _lambda_d89ffc1e22105df56045391b8afdf9f5_::operator() @ 0x18017F9D0 (_lambda_d89ffc1e22105df56045391b8afdf9f5_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rax
  volatile int *v6; // rdx
  _QWORD *v7; // rbx
  int v8; // ebx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, GUID *, __int64 *); // rax
  __int64 *v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rcx
  __int64 (__fastcall **v23)(__int64, GUID *, __int64 *); // rcx
  void (*v24)(void); // rax
  void *(__fastcall *v25)(CGITCallbackArray *__hidden, unsigned int); // rax
  unsigned __int64 i; // rsi
  __int64 v27; // rax
  __int64 v28; // rcx
  int v30; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  void *v32; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v33; // [rsp+90h] [rbp+18h]
  __int64 v34; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  *a1 = 0LL;
  v34 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v33 = v5;
  v7 = v5;
  if ( !v5 )
  {
    v8 = -2147024882;
    goto LABEL_46;
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v5);
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  v7[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)v7 + 9) = 1;
  if ( v9 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  v33 = 0LL;
  *v7 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  v2 = (__int64)v7;
  v7[3] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  v7[5] = 0LL;
  v7[6] = 0LL;
  v7[7] = 0LL;
  v7[8] = 0LL;
  v10 = *(_QWORD *)(a2 + 8);
  if ( !v10 )
    goto LABEL_23;
  v11 = 4294967294LL;
  v8 = -2147024774;
  if ( v10 > 0xFFFFFFFE )
    goto LABEL_21;
  v12 = *(_QWORD *)(v2 + 64);
  if ( v10 <= v12 )
    goto LABEL_28;
  v13 = 2 * v12;
  if ( !is_mul_ok(v12, 2uLL) )
  {
    v8 = -2147024362;
    goto LABEL_21;
  }
  if ( v12 > 0x1000 )
    v13 = v12 + 4096;
  v14 = v13;
  if ( v10 > v13 )
    v14 = *(_QWORD *)(a2 + 8);
  if ( v14 <= 0xFFFFFFFE )
  {
    v11 = v13;
    if ( v10 > v13 )
      v11 = *(_QWORD *)(a2 + 8);
  }
  v32 = 0LL;
  if ( !is_mul_ok(v11, 8uLL) )
  {
    v8 = -2147024362;
    v15 = -2147024362;
    goto LABEL_20;
  }
  v15 = CTCoAllocPolicy::Realloc(&v32, (v11 * (unsigned __int128)8uLL) >> 64, *(void **)(v2 + 40), 8 * v11, &v32);
  v8 = v15;
  if ( v15 >= 0 )
  {
    *(_QWORD *)(v2 + 40) = v32;
    *(_QWORD *)(v2 + 64) = v11;
LABEL_20:
    if ( v15 < 0 )
      goto LABEL_21;
LABEL_28:
    v18 = *(__int64 **)a2;
    v19 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)a2 == v19 )
      goto LABEL_23;
    while ( 1 )
    {
      v20 = *(_QWORD *)(v2 + 48);
      if ( v20 == *(_QWORD *)(v2 + 64) )
      {
        v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
               v2 + 40,
               v20 + 1);
        if ( v8 < 0 )
          break;
      }
      v21 = (__int64 *)(*(_QWORD *)(v2 + 40) + 8 * (*(_QWORD *)(v2 + 48))++);
      if ( v21 )
      {
        v22 = *v18;
        *v21 = *v18;
        if ( v22 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
      }
      if ( ++v18 == (__int64 *)v19 )
        goto LABEL_23;
    }
    v16 = 99LL;
    goto LABEL_22;
  }
LABEL_21:
  v16 = 95LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v8,
    v30);
  if ( v8 < 0 )
    goto LABEL_46;
LABEL_23:
  v17 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v2;
  if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v8 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        *a1 = v2;
LABEL_41:
        v8 = 0;
        goto LABEL_42;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *a1 = v2;
        v8 = 0;
LABEL_42:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_46;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
      {
        *a1 = v2 + 24;
        goto LABEL_41;
      }
      v8 = -2147467262;
    }
  }
  else
  {
    v8 = v17(v2, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, a1);
  }
LABEL_46:
  if ( v2 )
  {
    v23 = *(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v2;
    v34 = 0LL;
    v24 = (void (*)(void))v23[2];
    if ( (char *)v24 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
LABEL_60:
      v24();
      return (unsigned int)v8;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v2 + 36), v6) )
    {
      v25 = *(void *(__fastcall **)(CGITCallbackArray *__hidden, unsigned int))(*(_QWORD *)v2 + 72LL);
      if ( v25 == CGITCallbackArray::`scalar deleting destructor' )
      {
        if ( *(_QWORD *)(v2 + 40) )
        {
          for ( i = 0LL; i < *(_QWORD *)(v2 + 48); ++i )
          {
            v27 = *(_QWORD *)(v2 + 40);
            v28 = *(_QWORD *)(v27 + 8 * i);
            if ( v28 )
            {
              *(_QWORD *)(v27 + 8 * i) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          CoTaskMemFree(*(LPVOID *)(v2 + 40));
          *(_QWORD *)(v2 + 40) = 0LL;
        }
        *(_QWORD *)(v2 + 48) = 0LL;
        *(_QWORD *)(v2 + 64) = 0LL;
        *(_DWORD *)(v2 + 36) = -1073741823;
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v2);
        operator delete((void *)v2);
      }
      else
      {
        v25((CGITCallbackArray *)v2, 1u);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v24 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        goto LABEL_60;
      }
    }
  }
  return (unsigned int)v8;
}
