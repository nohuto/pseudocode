/*
 * XREFs of ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E7094
 * Callers:
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800E7AF0 (-OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8160 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x1800E8BE0 (-Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerPriority@@U?$InterfaceList@UIShellPositionerPriorityPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E7300 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIShellPositio.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall PositionerPriority_CreateInstance(int a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 *v6; // rsi
  __int64 v7; // rcx
  LPUNKNOWN v8; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  void (__fastcall *v10)(_QWORD); // rax
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // rax
  const GUID *v12; // rcx
  __int64 v13; // r9
  const GUID *v14; // rcx
  __int64 v15; // r9
  const GUID *v16; // rcx
  __int64 v17; // r9
  const GUID *v18; // rcx
  __int64 v19; // r8
  int v20; // ebx
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // r9
  void (__fastcall *v22)(_QWORD); // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 (__fastcall ***v28)(_QWORD, _QWORD, _QWORD); // [rsp+78h] [rbp+48h]
  LPUNKNOWN ppunkMarshal; // [rsp+80h] [rbp+50h] BYREF
  _QWORD *v30; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v30 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
  if ( !v30 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v25 = 203LL;
    v20 = -2147024882;
    goto LABEL_34;
  }
  ppunkMarshal = 0LL;
  *v30 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v6 = (__int64 *)(v5 + 2);
  v5[2] = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v7 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v5 + 2);
  }
  v8 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v8->Release)(v8);
  }
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *v5 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v5[3] = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IShellPositionerPriority'};
  v5[4] = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)v5 + 11) = 1;
  if ( v9 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  *v5 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&PositionerPriority::`vftable';
  v5[3] = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&PositionerPriority::`vftable'{for `IShellPositionerPriority'};
  v5[4] = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))&PositionerPriority::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>,1,0>'};
  v5[6] = 0LL;
  *((_DWORD *)v5 + 14) = 0;
  *((_BYTE *)v5 + 60) = 0;
  *((_BYTE *)v5 + (a1 == 1) + 56) = 1;
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v5)[1])(v5);
  v28 = v5;
  v10 = (void (__fastcall *)(_QWORD))(*v5)[2];
  if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  else
    v10(v5);
  v11 = **v5;
  if ( (char *)v11 != (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v20 = v11(v5, &GUID_9579607f_b1e9_4350_b203_d2784a62a5cb, a3);
LABEL_20:
    v21 = v28;
    if ( v20 >= 0 )
      goto LABEL_21;
    goto LABEL_29;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_9579607f_b1e9_4350_b203_d2784a62a5cb, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v20 = 0;
    goto LABEL_20;
  }
  if ( InlineIsEqualGUID(v12, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    *a3 = v15;
    goto LABEL_18;
  }
  if ( InlineIsEqualGUID(v14, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *a3 = v17;
    goto LABEL_27;
  }
  if ( InlineIsEqualGUID(v16, v16) )
  {
    *a3 = v19;
LABEL_18:
    v20 = 0;
LABEL_19:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    goto LABEL_20;
  }
  if ( InlineIsEqualGUID(v18, &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294) )
  {
    *a3 = v24 + 8;
LABEL_27:
    v20 = 0;
    goto LABEL_28;
  }
  v20 = -2147467262;
LABEL_28:
  if ( v20 >= 0 )
    goto LABEL_19;
LABEL_29:
  v25 = 204LL;
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
    (const char *)(unsigned int)v20,
    v26);
  v21 = v28;
LABEL_21:
  if ( v21 )
  {
    v22 = (void (__fastcall *)(_QWORD))(*v21)[2];
    if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
    else
      v22(v21);
  }
  return (unsigned int)v20;
}
