/*
 * XREFs of ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800E5AB0
 * Callers:
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800E5FA4 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x180144F88 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180149010 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x18042CCCC (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119540 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801195E0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1801AB6C8 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801AB71E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXXZ @ 0x1802769A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXX.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ @ 0x180276A3C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180277B18 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall ObservableObjectArray::_FireNotification(
        RTL_SRWLOCK *a1,
        void (__fastcall *a2)(__int64, RTL_SRWLOCK *, __int64),
        unsigned int a3,
        __int64 a4)
{
  __int64 v5; // r15
  unsigned int v6; // r12d
  void (__fastcall *v7)(__int64, RTL_SRWLOCK *, __int64); // r14
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  PVOID Ptr; // rdx
  __int64 (__fastcall *v12)(_QWORD *, GUID *, CGITCallbackArray **); // rax
  int v13; // eax
  int v14; // edi
  void (__fastcall *v15)(_QWORD *); // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v18; // rcx
  PVOID v19; // rdx
  __int64 (__fastcall *v20)(_QWORD *, GUID *, CGITCallbackArray **); // rax
  int v21; // eax
  void (__fastcall *v22)(_QWORD *); // rax
  CGITCallbackArray *v23; // rbx
  __int64 (__fastcall *v24)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  unsigned int v26; // ecx
  CGITCallbackArray **v27; // rax
  unsigned int v28; // r8d
  CGITCallbackArray **v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  CGITCallbackArray *v32; // rcx
  CGITCallbackArray *v33; // rbx
  __int64 (__fastcall *v34)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int v35; // eax
  unsigned int v36; // ecx
  CGITCallbackArray **v37; // rax
  __int64 v38; // rbx
  unsigned int v39; // r8d
  CGITCallbackArray **v40; // rdx
  __int64 v41; // rcx
  CGITCallbackArray *v42; // rcx
  CGITCallbackArray *v43; // rbx
  __int64 (__fastcall *v44)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int v45; // eax
  CGITCallbackArray **v46; // rdx
  unsigned int v47; // r8d
  unsigned int v48; // ecx
  CGITCallbackArray **v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  CGITCallbackArray *v52; // rcx
  CGITCallbackArray *v53; // rcx
  CGITCallbackArray *v54; // rcx
  int v56; // eax
  __int64 *v57; // r14
  __int64 *v58; // r12
  __int64 v59; // rdx
  __int64 *v60; // rdx
  __int64 v61; // rcx
  int v62; // eax
  __int64 *v63; // r15
  __int64 *v64; // r12
  __int64 v65; // rdx
  __int64 *v66; // rdx
  __int64 v67; // rcx
  CGITCallbackArray *v68; // rbx
  int v69; // eax
  CGITCallbackArray *v70; // rbx
  int v71; // eax
  CGITCallbackArray *v72; // rbx
  int v73; // eax
  int v74; // [rsp+20h] [rbp-E0h]
  CGITCallbackArray *v75; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v76; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v77; // [rsp+40h] [rbp-C0h] BYREF
  CGITCallbackArray **v78; // [rsp+48h] [rbp-B8h]
  unsigned int v79; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v80; // [rsp+58h] [rbp-A8h] BYREF
  CGITCallbackArray **v81; // [rsp+60h] [rbp-A0h]
  unsigned int v82; // [rsp+68h] [rbp-98h] BYREF
  __int64 v83; // [rsp+70h] [rbp-90h] BYREF
  CGITCallbackArray **v84; // [rsp+78h] [rbp-88h]
  _QWORD *v85; // [rsp+80h] [rbp-80h] BYREF
  CGITCallbackArray *v86; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v87; // [rsp+90h] [rbp-70h] BYREF
  CGITCallbackArray *v88; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v89; // [rsp+A0h] [rbp-60h] BYREF
  CGITCallbackArray *v90; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v91; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v92; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v93; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v94; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v95; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v96; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v97; // [rsp+E0h] [rbp-20h]
  __int64 v98; // [rsp+E8h] [rbp-18h]
  CGITCallbackArray **v99; // [rsp+F0h] [rbp-10h]
  unsigned int v100; // [rsp+F8h] [rbp-8h]
  __int64 v101; // [rsp+100h] [rbp+0h]
  CGITCallbackArray **v102; // [rsp+108h] [rbp+8h]
  unsigned int v103; // [rsp+110h] [rbp+10h]
  __int64 v104; // [rsp+118h] [rbp+18h]
  CGITCallbackArray **v105; // [rsp+120h] [rbp+20h]
  __int64 v106[9]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]
  CGITCallbackArray *v108; // [rsp+180h] [rbp+80h] BYREF
  void (__fastcall *v109)(__int64, RTL_SRWLOCK *, __int64); // [rsp+188h] [rbp+88h]
  unsigned int v110; // [rsp+190h] [rbp+90h]
  __int64 v111; // [rsp+198h] [rbp+98h]

  v111 = a4;
  v110 = a3;
  v109 = (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64))a2;
  v108 = 0LL;
  v5 = a4;
  v6 = a3;
  v7 = (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64))a2;
  AcquireSRWLockShared_0(a1 + 12);
  v108 = 0LL;
  v85 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v92 = v8;
  v9 = v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v92);
    Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v85);
    v14 = -2147024882;
    goto LABEL_9;
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v8);
  v10 = Microsoft::WRL::Details::ModuleBase::module_;
  *v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  v9[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)v9 + 9) = 1;
  if ( v10 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL))(v10);
  v85 = v9;
  *v9 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  v9[3] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  v9[5] = 0LL;
  v9[6] = 0LL;
  v9[7] = 0LL;
  v9[8] = 0LL;
  Ptr = a1[14].Ptr;
  v92 = 0LL;
  if ( !Ptr )
    goto LABEL_5;
  v56 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
          v9 + 5,
          Ptr);
  v14 = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v56,
      v74);
    goto LABEL_86;
  }
  v57 = (__int64 *)a1[13].Ptr;
  v58 = &v57[(__int64)a1[14].Ptr];
  if ( v57 != v58 )
  {
    while ( 1 )
    {
      v59 = v9[6];
      if ( v59 == v9[8] )
      {
        v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                v9 + 5,
                v59 + 1);
        if ( v14 < 0 )
          break;
      }
      v60 = (__int64 *)(v9[5] + 8 * v9[6]++);
      if ( v60 )
      {
        v61 = *v57;
        *v60 = *v57;
        if ( v61 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 8LL))(v61);
      }
      if ( ++v57 == v58 )
        goto LABEL_83;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v14,
      v74);
    v7 = v109;
    v6 = v110;
LABEL_86:
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v92);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v85);
      v5 = v111;
      goto LABEL_9;
    }
    goto LABEL_84;
  }
LABEL_83:
  v6 = v110;
  v7 = v109;
LABEL_84:
  v5 = v111;
LABEL_5:
  v12 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CGITCallbackArray **))*v9;
  if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v13 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
            v9,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            &v108);
  else
    v13 = v12(v9, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v108);
  v14 = v13;
  v85 = 0LL;
  v15 = *(void (__fastcall **)(_QWORD *))(*v9 + 16LL);
  if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  else
    v15(v9);
LABEL_9:
  ReleaseSRWLockShared_0(a1 + 12);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)(unsigned int)v14,
      v74);
    goto LABEL_70;
  }
  AcquireSRWLockShared_0(a1 + 6);
  v75 = 0LL;
  v94 = 0LL;
  v16 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v93 = v16;
  v17 = v16;
  if ( v16 )
  {
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v16);
    v18 = Microsoft::WRL::Details::ModuleBase::module_;
    *v17 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v17[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_DWORD *)v17 + 9) = 1;
    if ( v18 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v18 + 8LL))(v18);
    v94 = v17;
    *v17 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v17[3] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    v17[5] = 0LL;
    v17[6] = 0LL;
    v17[7] = 0LL;
    v17[8] = 0LL;
    v19 = a1[8].Ptr;
    v93 = 0LL;
    if ( !v19 )
      goto LABEL_14;
    v62 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
            v17 + 5,
            v19);
    v14 = v62;
    if ( v62 >= 0 )
    {
      v63 = (__int64 *)a1[7].Ptr;
      v64 = &v63[(__int64)a1[8].Ptr];
      if ( v63 == v64 )
      {
LABEL_101:
        v6 = v110;
        v5 = v111;
        goto LABEL_102;
      }
      while ( 1 )
      {
        v65 = v17[6];
        if ( v65 == v17[8] )
        {
          v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                  v17 + 5,
                  v65 + 1);
          if ( v14 < 0 )
            break;
        }
        v66 = (__int64 *)(v17[5] + 8 * v17[6]++);
        if ( v66 )
        {
          v67 = *v63;
          *v66 = *v63;
          if ( v67 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
        }
        if ( ++v63 == v64 )
          goto LABEL_101;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v14,
        v74);
      v5 = v111;
      v6 = v110;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v62,
        v74);
    }
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v93);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v94);
      v7 = v109;
      goto LABEL_18;
    }
LABEL_102:
    v7 = v109;
LABEL_14:
    v20 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CGITCallbackArray **))*v17;
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v21 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v17,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v75);
    else
      v21 = v20(v17, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v75);
    v14 = v21;
    v22 = *(void (__fastcall **)(_QWORD *))(*v17 + 16LL);
    if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
    else
      v22(v17);
    goto LABEL_18;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v93);
  Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v94);
  v14 = -2147024882;
LABEL_18:
  ReleaseSRWLockShared_0(a1 + 6);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)(unsigned int)v14,
      v74);
  }
  else
  {
    v23 = v108;
    v86 = v108;
    if ( v108 )
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v108 + 8LL))(v108);
    v87 = 0;
    v24 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v23 + 24LL);
    if ( v24 == CGITCallbackArray::GetCount )
      Count = CGITCallbackArray::GetCount(v23, &v87);
    else
      Count = v24(v23, &v87);
    if ( Count < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD,
        (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)Count,
        v74);
    v26 = 0;
    v80 = 0LL;
    v27 = &v86;
    v79 = 0;
    v81 = &v86;
    if ( v87 )
    {
      while ( 1 )
      {
        v68 = *v27;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
        v69 = (*(__int64 (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v68 + 32LL))(
                v68,
                v79,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                &v80);
        if ( v69 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x32,
          (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v69,
          v74);
        v27 = v81;
        v26 = v79 + 1;
        v79 = v26;
        if ( v26 >= *((_DWORD *)v81 + 2) )
          goto LABEL_26;
      }
      v27 = v81;
      v26 = v79;
    }
LABEL_26:
    v28 = v87;
    v29 = &v86;
    v99 = &v86;
    v97 = v87;
    v98 = 0LL;
    while ( v26 != v28 || v27 != v29 )
    {
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v79, &v95);
      (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, __int64))(*(_QWORD *)v95 + 24LL))(v95, a1, v6, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v95);
      ++v79;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v79);
      v27 = v81;
      v26 = v79;
      v29 = v99;
      v28 = v97;
    }
    v30 = v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = v80;
    if ( v80 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v32 = v86;
    if ( v86 )
    {
      v86 = 0LL;
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = v75;
    v88 = v75;
    if ( v75 )
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v75 + 8LL))(v75);
    v89 = 0;
    v34 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v33 + 24LL);
    if ( v34 == CGITCallbackArray::GetCount )
      v35 = CGITCallbackArray::GetCount(v33, &v89);
    else
      v35 = v34(v33, &v89);
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD,
        (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v35,
        v74);
    v36 = 0;
    v37 = &v88;
    v38 = 0LL;
    v76 = 0;
    v77 = 0LL;
    v78 = &v88;
    if ( v89 )
    {
      while ( 1 )
      {
        v70 = *v37;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
        v71 = (*(__int64 (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v70 + 32LL))(
                v70,
                v76,
                &GUID_434427b5_b731_4e25_88e8_c165bd05b8f4,
                &v77);
        if ( v71 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x32,
          (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v71,
          v74);
        v37 = v78;
        v36 = v76 + 1;
        v76 = v36;
        if ( v36 >= *((_DWORD *)v78 + 2) )
          goto LABEL_120;
      }
      v37 = v78;
      v36 = v76;
LABEL_120:
      v38 = v77;
    }
    v39 = v89;
    v40 = &v88;
    v102 = &v88;
    v100 = v89;
    v101 = 0LL;
    while ( v36 != v39 || v37 != v40 )
    {
      v106[0] = v38;
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
      v7(v38, a1, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v106);
      ++v76;
      ObjectArrayAdapter<IObservableObjectArrayChanged>::Iterator::GetCurrentObject(&v76);
      v37 = v78;
      v36 = v76;
      v40 = v102;
      v39 = v100;
      v38 = v77;
    }
    v41 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      v38 = v77;
    }
    if ( v38 )
    {
      v77 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v42 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v108;
    v90 = v108;
    if ( v108 )
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v108 + 8LL))(v108);
    v91 = 0;
    v44 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v43 + 24LL);
    if ( v44 == CGITCallbackArray::GetCount )
      v45 = CGITCallbackArray::GetCount(v43, &v91);
    else
      v45 = v44(v43, &v91);
    if ( v45 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD,
        (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v45,
        v74);
    v46 = &v90;
    v47 = 0;
    v84 = &v90;
    v82 = 0;
    v83 = 0LL;
    if ( v91 )
    {
      while ( 1 )
      {
        v72 = *v46;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
        v73 = (*(__int64 (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v72 + 32LL))(
                v72,
                v82,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                &v83);
        if ( v73 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x32,
          (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v73,
          v74);
        v46 = v84;
        v47 = v82 + 1;
        v82 = v47;
        if ( v47 >= *((_DWORD *)v84 + 2) )
          goto LABEL_58;
      }
      v46 = v84;
      v47 = v82;
    }
LABEL_58:
    v48 = v91;
    v49 = &v90;
    v105 = &v90;
    v103 = v91;
    v104 = 0LL;
    while ( v47 != v48 || v46 != v49 )
    {
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v82, &v96);
      (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, __int64))(*(_QWORD *)v96 + 32LL))(v96, a1, v6, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
      ++v82;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v82);
      v46 = v84;
      v47 = v82;
      v49 = v105;
      v48 = v103;
    }
    v50 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v83;
    if ( v83 )
    {
      v83 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v14 = 0;
  }
  v53 = v75;
  if ( v75 )
  {
    v75 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v53 + 16LL))(v53);
  }
LABEL_70:
  v54 = v108;
  if ( v108 )
  {
    v108 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v54 + 16LL))(v54);
  }
  return (unsigned int)v14;
}
