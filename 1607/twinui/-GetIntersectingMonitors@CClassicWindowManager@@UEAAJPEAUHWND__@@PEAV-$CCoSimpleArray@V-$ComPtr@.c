/*
 * XREFs of ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z @ 0x1800EFC60
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ @ 0x180060DFC (-_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x1800ED0FC (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?GetRootOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindow@@@Z @ 0x1800F1364 (-GetRootOwner@CClassicWindowManager@@AEAA-AV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClass.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     SHIsSameObject_12 @ 0x18016CBF0 (SHIsSameObject_12.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801754B8 (--4-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _lambda_e5644482fbd8f2bfe422e00f476b1ca8_::operator() @ 0x1801A7FA8 (_lambda_e5644482fbd8f2bfe422e00f476b1ca8_--operator().c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CClassicWindowManager::GetIntersectingMonitors(__int64 a1, HWND a2, LPVOID *a3)
{
  int v5; // r14d
  CClassicWindowManager *v6; // rsi
  __int64 v7; // rdi
  int CurrentApartmentId; // ebx
  unsigned __int64 v9; // rbx
  int v10; // r15d
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r15
  _QWORD *v13; // rdi
  __int64 (__fastcall *v14)(_QWORD *, GUID *, CClassicWindow **); // rax
  volatile int *v15; // rdx
  bool (__fastcall *v16)(CClassicWindow *__hidden, HWND); // rax
  int v17; // r14d
  __int64 *v18; // rbx
  void (__fastcall *v19)(__int64 *); // rax
  void *(__fastcall *v20)(CClassicWindow *__hidden, unsigned int); // rax
  void *v21; // rcx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v23; // r13
  unsigned __int128 v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // rdi
  LPVOID *v27; // rsi
  char v28; // bl
  LPVOID *v29; // rbx
  LPVOID v30; // r9
  unsigned __int64 v31; // r10
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r14
  int v36; // eax
  char *v37; // rsi
  unsigned __int64 v38; // r12
  __int64 v39; // rcx
  __int64 v40; // rcx
  char v41; // bl
  unsigned __int64 v42; // r12
  unsigned __int64 v43; // r14
  __int64 v44; // r13
  __int64 v45; // rdi
  __int64 v46; // rsi
  __int64 v47; // rbx
  __int64 v48; // rax
  CImmersiveMonitorManager *v49; // rbx
  int (__fastcall *v50)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // rax
  int v51; // eax
  void *v52; // rbx
  char *v53; // rcx
  __int64 *v54; // rdx
  LPVOID *v55; // rcx
  __int64 *v56; // rcx
  __int64 v57; // rcx
  int v59; // [rsp+20h] [rbp-E0h]
  CClassicWindow *v60; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  char *v64; // [rsp+50h] [rbp-B0h]
  void *v65; // [rsp+58h] [rbp-A8h]
  char *v66; // [rsp+60h] [rbp-A0h]
  unsigned int v67; // [rsp+68h] [rbp-98h]
  void *v68; // [rsp+70h] [rbp-90h] BYREF
  void *v69; // [rsp+78h] [rbp-88h] BYREF
  LPVOID *p_pv; // [rsp+80h] [rbp-80h] BYREF
  __int64 v71; // [rsp+88h] [rbp-78h] BYREF
  __int64 v72; // [rsp+90h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-60h]
  __int64 v75; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-50h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+B8h] [rbp-48h]
  _QWORD *v78; // [rsp+C0h] [rbp-40h]
  __int64 v79; // [rsp+D0h] [rbp-30h]
  LPVOID **p_p_pv; // [rsp+D8h] [rbp-28h]
  __int64 v81; // [rsp+E0h] [rbp-20h]
  __int64 v82; // [rsp+E8h] [rbp-18h]
  __int64 v83; // [rsp+F0h] [rbp-10h]
  __int64 *v84; // [rsp+F8h] [rbp-8h]
  __int64 v85; // [rsp+100h] [rbp+0h]
  int v86; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  int v88; // [rsp+160h] [rbp+60h]
  __int64 v89; // [rsp+168h] [rbp+68h] BYREF
  LPVOID *v90; // [rsp+170h] [rbp+70h]
  int v91; // [rsp+178h] [rbp+78h]

  v90 = a3;
  v81 = -2LL;
  v5 = 0;
  v91 = 0;
  v67 = 0;
  v6 = (CClassicWindowManager *)(a1 - 56);
  v74 = a1 - 56;
  v7 = a1 + 64;
  if ( a1 == 56 )
    v7 = 0LL;
  lpCriticalSection = (LPCRITICAL_SECTION)v7;
  v85 = v7;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v7 + 44)) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_11;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v89);
  v88 = CurrentApartmentId;
  if ( CurrentApartmentId >= 0 )
  {
    if ( (_DWORD)v89 != *(_DWORD *)(v7 + 40) )
      CurrentApartmentId = -2147417842;
    v88 = CurrentApartmentId;
  }
  if ( CurrentApartmentId >= 0 )
  {
LABEL_11:
    CurrentApartmentId = -2147417842;
    if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v7) )
      CurrentApartmentId = 0;
    v88 = CurrentApartmentId;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      v59);
  }
  v86 = CurrentApartmentId;
  v9 = 0LL;
  v61 = 0LL;
  v10 = 0;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v61, *(_QWORD *)(a1 + 120));
    goto LABEL_48;
  }
  v61 = 0LL;
  v82 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( *((_QWORD *)v6 + 23) )
  {
    while ( 1 )
    {
      v83 = 0LL;
      v13 = *(_QWORD **)(*((_QWORD *)v6 + 22) + 8 * v12);
      v78 = v13;
      if ( v13 )
        (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
      v60 = 0LL;
      v14 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CClassicWindow **))*v13;
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v60 = (CClassicWindow *)v13;
        (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
      }
      else if ( (int)v14(v13, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v60) < 0 )
      {
        goto LABEL_27;
      }
      v16 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v60 + 192LL);
      v15 = (volatile int *)CClassicWindow::IsEqualByHWND;
      if ( v16 == CClassicWindow::IsEqualByHWND )
      {
        if ( a2 == *((HWND *)v60 + 2) )
          goto LABEL_26;
      }
      else if ( v16(v60, a2) )
      {
LABEL_26:
        v17 = 0;
        goto LABEL_28;
      }
LABEL_27:
      v17 = -1;
LABEL_28:
      v18 = (__int64 *)v60;
      if ( v60 )
      {
        v60 = 0LL;
        v19 = *(void (__fastcall **)(__int64 *))(*v18 + 16);
        if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)((char *)v18 + 12),
                  v15) )
          {
            v84 = v18;
            v20 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v18 + 216);
            if ( v20 == CClassicWindow::`scalar deleting destructor' )
            {
              *v18 = (__int64)&CClassicWindow::`vftable';
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v18 + 10);
              Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v18 + 8);
              v21 = (void *)v18[5];
              if ( v21 )
              {
                CoTaskMemFree(v21);
                v18[5] = 0LL;
              }
              v18[6] = 0LL;
              v18[7] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18 + 3);
              *((_DWORD *)v18 + 3) = -1073741823;
              operator delete(v18);
            }
            else
            {
              v20((CClassicWindow *)v18, 1u);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
          v6 = (CClassicWindowManager *)(a1 - 56);
        }
        else
        {
          v19(v18);
        }
      }
      v78 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
      if ( !v17 )
      {
        v11 = v12;
        v9 = 0LL;
        v10 = 0;
        goto LABEL_45;
      }
      ++v12;
      v9 = 0LL;
      if ( v12 >= *((_QWORD *)v6 + 23) )
      {
        v11 = 0LL;
        break;
      }
    }
  }
  v10 = -2147319765;
LABEL_45:
  if ( v10 >= 0 )
  {
    v22 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)v6 + 22) + 8 * v11);
    v10 = (**v22)(v22, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v61);
  }
  v5 = v91;
LABEL_48:
  pv = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  if ( v10 >= 0 )
  {
    p_pv = &pv;
    CClassicWindowManager::GetRootOwner(v11, &v76, v61);
    v62 = 0LL;
    v23 = v76;
    v89 = v76;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v76 + 80LL))(v76, &v62) < 0 )
    {
      v26 = v72;
    }
    else
    {
      v26 = v62;
      v72 = v62;
      if ( v62 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 8LL))(v62);
      v5 = 1;
      v67 = 1;
      v27 = p_pv;
      if ( !p_pv[1] )
      {
LABEL_55:
        v28 = 1;
        goto LABEL_58;
      }
      while ( !(unsigned int)SHIsSameObject_12(*((_QWORD *)*v27 + v9), v26) )
      {
        if ( ++v9 >= (unsigned __int64)v27[1] )
          goto LABEL_55;
      }
    }
    v28 = 0;
LABEL_58:
    if ( (v5 & 1) != 0 )
    {
      v67 = v5 & 0xFFFFFFFE;
      if ( v26 )
      {
        v72 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    if ( !v28 )
      goto LABEL_84;
    v29 = p_pv;
    v30 = p_pv[1];
    v31 = (unsigned __int64)p_pv[3];
    if ( v30 != (LPVOID)v31 )
      goto LABEL_81;
    v32 = (unsigned __int64)v30 + 1;
    v33 = 4294967294LL;
    if ( v32 <= 0xFFFFFFFE )
    {
      if ( v32 <= v31 )
      {
LABEL_81:
        v29[1] = (char *)v29[1] + 1;
        *((_QWORD *)&v24 + 1) = (char *)*v29 + 8 * ((__int64)v29[1] - 1);
        if ( *((_QWORD *)&v24 + 1) )
        {
          v39 = v62;
          **((_QWORD **)&v24 + 1) = v62;
          if ( v39 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
        }
        goto LABEL_84;
      }
      v24 = v31 * (unsigned __int128)2uLL;
      v25 = 2 * v31;
      if ( is_mul_ok(v31, 2uLL) )
      {
        if ( v31 > 0x1000 )
          v25 = v31 + 4096;
        v34 = v25;
        if ( v32 > v25 )
          v34 = v32;
        if ( v34 <= 0xFFFFFFFE )
        {
          v33 = v25;
          if ( v32 > v25 )
            v33 = v32;
        }
        v24 = v33 * (unsigned __int128)8uLL;
        v35 = 8 * v33;
        if ( is_mul_ok(v33, 8uLL) )
        {
          v37 = (char *)CoTaskMemRealloc(*p_pv, 8 * v33);
          if ( !v37 )
            goto LABEL_84;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v38 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v37);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            if ( v38 > v35 )
              memset_0(&v37[v35], 0, v38 - v35);
          }
          v36 = 0;
          v29[3] = (LPVOID)v33;
          *v29 = v37;
        }
        else
        {
          v36 = -2147024362;
        }
        if ( v36 >= 0 )
          goto LABEL_81;
      }
    }
LABEL_84:
    v40 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v40 + 16LL))(
        v40,
        *((_QWORD *)&v24 + 1),
        v25);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v23 + 128LL))(
           v23,
           *((_QWORD *)&v24 + 1),
           v25) )
    {
      p_p_pv = &p_pv;
      v79 = v23;
      v41 = 1;
      v42 = *(_QWORD *)(v74 + 184);
      v43 = 0LL;
      if ( v42 )
      {
        v44 = v74;
        do
        {
          if ( !v41 )
            break;
          v45 = *(_QWORD *)(*(_QWORD *)(v44 + 176) + 8 * v43);
          v75 = v45;
          if ( v45 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 8LL))(v45);
          v46 = v79;
          v47 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 96LL))(v45);
          v71 = v47;
          if ( v47 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47);
            while ( v47 )
            {
              if ( v45 == v47 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
                break;
              }
              if ( v47 == v46 )
              {
                Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v71);
                v41 = lambda_e5644482fbd8f2bfe422e00f476b1ca8_::operator()(p_p_pv, &v75);
                goto LABEL_101;
              }
              v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 96LL))(v47);
              Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v71, v48);
              v47 = v71;
            }
          }
          v41 = 1;
LABEL_101:
          v75 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          ++v43;
        }
        while ( v43 < v42 );
        v23 = v89;
      }
    }
    v9 = 0LL;
    v76 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    goto LABEL_118;
  }
  if ( v10 == -2147319765 )
  {
    v10 = CClassicWindowManager::_EnsureMonitorManager(v6);
    if ( v10 < 0 )
      goto LABEL_120;
    v68 = 0LL;
    v49 = *(CImmersiveMonitorManager **)(a1 + 200);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    v50 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v49 + 88LL);
    if ( v50 == CImmersiveMonitorManager::QueryServiceFromWindow )
      v51 = CImmersiveMonitorManager::QueryServiceFromWindow(
              v49,
              a2,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &v68);
    else
      v51 = v50(v49, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v68);
    v10 = v51;
    if ( v51 < 0 )
      goto LABEL_117;
    v52 = v68;
    v69 = v68;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v69);
    v53 = v64;
    if ( v64 == v66 )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                  &pv,
                  v64 + 1) < 0 )
      {
LABEL_116:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
LABEL_117:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
        v9 = 0LL;
        goto LABEL_118;
      }
      v53 = v64;
    }
    v64 = v53 + 1;
    v54 = (__int64 *)((char *)pv + 8 * (_QWORD)(v53 + 1) - 8);
    if ( v54 )
    {
      *v54 = 0LL;
      if ( v54 != (__int64 *)&v69 )
      {
        *v54 = (__int64)v52;
        v69 = 0LL;
      }
    }
    goto LABEL_116;
  }
LABEL_118:
  if ( v10 >= 0 )
  {
    v55 = v90;
    *v90 = pv;
    v55[2] = v65;
    v55[1] = v64;
    v55[3] = v66;
    pv = 0LL;
    v65 = 0LL;
    v64 = 0LL;
    v66 = 0LL;
  }
LABEL_120:
  v56 = (__int64 *)pv;
  if ( pv )
  {
    if ( v64 )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56[v9++]);
        v56 = (__int64 *)pv;
      }
      while ( v9 < (unsigned __int64)v64 );
    }
    CoTaskMemFree(v56);
    pv = 0LL;
  }
  v64 = 0LL;
  v66 = 0LL;
  v57 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  if ( v88 >= 0 )
    LeaveCriticalSection(lpCriticalSection);
  return (unsigned int)v10;
}
