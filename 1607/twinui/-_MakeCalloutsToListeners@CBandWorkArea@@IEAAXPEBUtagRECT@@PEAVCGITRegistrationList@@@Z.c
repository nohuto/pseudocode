/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800E4E68
 * Callers:
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x1800E52B0 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800E53A0 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800E5470 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x180404DE0 (-RefreshSyncListeners@CBandWorkArea@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800D0F80 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800D14D0 (-WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119540 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801195E0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1801AB6C8 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801AB71E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180277B18 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(CBandWorkArea *this, const struct tagRECT *a2, RTL_SRWLOCK *a3)
{
  RTL_SRWLOCK *v3; // r12
  CBandWorkArea *v4; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  PVOID Ptr; // rdx
  __int64 (__fastcall *v11)(_QWORD *, GUID *, CGITCallbackArray **); // rax
  int v12; // eax
  int v13; // edi
  void (__fastcall *v14)(_QWORD *); // rax
  CGITCallbackArray *v15; // rbx
  __int64 (__fastcall *v16)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // edi
  int v19; // eax
  __int64 *v20; // rsi
  __int64 *v21; // r15
  __int64 v22; // rdx
  __int64 *v23; // rdx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v26; // eax
  __int64 v27; // rdx
  void (__fastcall *v28)(ModalWindowExperienceManager *, __int64, const struct tagRECT *); // rax
  int v29; // [rsp+20h] [rbp-30h]
  ModalWindowExperienceManager *v30; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v31; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v32[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v35; // [rsp+A0h] [rbp+50h] BYREF
  CGITCallbackArray *v36; // [rsp+A8h] [rbp+58h] BYREF

  v3 = a3 + 1;
  v4 = this;
  v36 = 0LL;
  AcquireSRWLockShared_0(a3 + 1);
  v36 = 0LL;
  v32[0] = 0LL;
  v7 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v31 = v7;
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v7);
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_DWORD *)v8 + 9) = 1;
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    v32[0] = v8;
    *v8 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8[3] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[7] = 0LL;
    v8[8] = 0LL;
    Ptr = a3[3].Ptr;
    v31 = 0LL;
    if ( !Ptr )
      goto LABEL_5;
    v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
            v8 + 5,
            Ptr);
    v13 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v19,
        v29);
    }
    else
    {
      v20 = (__int64 *)a3[2].Ptr;
      v21 = &v20[(__int64)a3[3].Ptr];
      while ( 1 )
      {
        if ( v20 == v21 )
        {
          v13 = 0;
          goto LABEL_34;
        }
        v22 = v8[6];
        if ( v22 == v8[8] )
        {
          v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                  v8 + 5,
                  v22 + 1);
          if ( v13 < 0 )
            break;
        }
        v23 = (__int64 *)(v8[5] + 8 * v8[6]++);
        if ( v23 )
        {
          v24 = *v20;
          *v23 = *v20;
          if ( v24 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        }
        ++v20;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v13,
        v29);
LABEL_34:
      v4 = this;
    }
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v31);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(v32);
    }
    else
    {
LABEL_5:
      v11 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CGITCallbackArray **))*v8;
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v12 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                v8,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                &v36);
      else
        v12 = v11(v8, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v36);
      v13 = v12;
      v14 = *(void (__fastcall **)(_QWORD *))(*v8 + 16LL);
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
      else
        v14(v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v31);
    Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(v32);
    v13 = -2147024882;
  }
  ReleaseSRWLockShared_0(v3);
  v15 = v36;
  if ( v13 >= 0 )
  {
    v16 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v36 + 24LL);
    if ( v16 == CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount(v36, &v35);
    }
    else
    {
      Count = v16(v36, &v35);
      v15 = v36;
    }
    if ( Count >= 0 )
    {
      for ( i = 0; i < v35; ++i )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v25 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v15 + 32LL);
        if ( v25 == CGITCallbackArray::GetAt )
          v26 = CGITCallbackArray::GetAt(v15, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v30);
        else
          v26 = v25(v15, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v30);
        if ( v26 >= 0 )
        {
          v27 = *((unsigned int *)v4 + 10);
          v28 = *(void (__fastcall **)(ModalWindowExperienceManager *, __int64, const struct tagRECT *))(*(_QWORD *)v30 + 24LL);
          if ( (char *)v28 == (char *)TouchKeyboardExperienceManager::WorkAreaChanged )
          {
            TouchKeyboardExperienceManager::WorkAreaChanged((struct tagRECT *)v30, v27, a2);
          }
          else if ( (char *)v28 == (char *)ModalWindowExperienceManager::WorkAreaChanged )
          {
            ModalWindowExperienceManager::WorkAreaChanged(v30, v27, a2);
          }
          else
          {
            v28(v30, v27, a2);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v15 = v36;
      }
    }
  }
  if ( v15 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
