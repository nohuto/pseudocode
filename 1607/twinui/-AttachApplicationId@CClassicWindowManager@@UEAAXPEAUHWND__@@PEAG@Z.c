/*
 * XREFs of ?AttachApplicationId@CClassicWindowManager@@UEAAXPEAUHWND__@@PEAG@Z @ 0x1800EE920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B4B70 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x1800ED0FC (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?AttachApplicationId@CClassicWindow@@UEAAXPEAG@Z @ 0x1800F1C40 (-AttachApplicationId@CClassicWindow@@UEAAXPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??$QueueTask@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_818e1247758777a74d4013294a5c3000_@@@Z @ 0x180176310 (--$QueueTask@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall CClassicWindowManager::AttachApplicationId(CClassicWindowManager *this, HWND a2, unsigned __int16 *a3)
{
  HWND v3; // rsi
  int v5; // r14d
  char *v6; // rbx
  int CurrentApartmentId; // r12d
  __int64 v8; // rcx
  __int64 v9; // r15
  _QWORD *v10; // rdi
  __int64 (__fastcall *v11)(_QWORD *, GUID *, CClassicWindow **); // rax
  volatile int *v12; // rdx
  bool (__fastcall *v13)(CClassicWindow *__hidden, HWND); // rax
  __int64 *v14; // rbx
  void (__fastcall *v15)(__int64 *); // rax
  void *(__fastcall *v16)(CClassicWindow *__hidden, unsigned int); // rax
  void *v17; // rcx
  bool v18; // bl
  int v19; // eax
  CClassicWindow *v20; // rcx
  void (__fastcall *v21)(CClassicWindow *__hidden, unsigned __int16 *); // rax
  PSRWLOCK v22; // rdi
  PVOID Ptr; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  PVOID v27; // [rsp+20h] [rbp-49h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+28h] [rbp-41h]
  _QWORD v29[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v30; // [rsp+40h] [rbp-29h]
  __int64 v31; // [rsp+48h] [rbp-21h]
  __int64 v32; // [rsp+50h] [rbp-19h]
  __int64 v33; // [rsp+58h] [rbp-11h]
  __int64 v34; // [rsp+60h] [rbp-9h]
  __int64 *v35; // [rsp+68h] [rbp-1h]
  char *v36; // [rsp+70h] [rbp+7h]
  int v37; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v39; // [rsp+D0h] [rbp+67h] BYREF
  HWND v40; // [rsp+D8h] [rbp+6Fh]
  LPVOID pv; // [rsp+E0h] [rbp+77h]
  CClassicWindow *v42; // [rsp+E8h] [rbp+7Fh] BYREF

  pv = a3;
  v40 = a2;
  v32 = -2LL;
  v3 = a2;
  v5 = 0;
  v6 = (char *)this + 48;
  if ( this == (CClassicWindowManager *)72 )
    v6 = 0LL;
  lpCriticalSection = (LPCRITICAL_SECTION)v6;
  v36 = v6;
  if ( !_ShouldCheckApartments(*((_DWORD *)v6 + 11)) || *((_DWORD *)v6 + 10) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v39);
  if ( CurrentApartmentId >= 0 && v39 != *((_DWORD *)v6 + 10) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
  {
LABEL_10:
    CurrentApartmentId = -2147417842;
    if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v6) )
      CurrentApartmentId = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      (int)v27);
  }
  v37 = CurrentApartmentId;
  v33 = 0LL;
  v8 = 0LL;
  v31 = 0LL;
  v9 = 0LL;
  if ( *((_QWORD *)this + 14) )
  {
    while ( 1 )
    {
      v34 = 0LL;
      v10 = *(_QWORD **)(*((_QWORD *)this + 13) + 8 * v9);
      v30 = v10;
      if ( v10 )
        (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
      v42 = 0LL;
      v11 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CClassicWindow **))*v10;
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v42 = (CClassicWindow *)v10;
        (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
      }
      else if ( (int)v11(v10, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v42) < 0 )
      {
        goto LABEL_22;
      }
      v13 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v42 + 192LL);
      v12 = (volatile int *)CClassicWindow::IsEqualByHWND;
      if ( v13 == CClassicWindow::IsEqualByHWND )
      {
        if ( v3 == *((HWND *)v42 + 2) )
          goto LABEL_23;
      }
      else if ( v13(v42, v3) )
      {
        goto LABEL_23;
      }
LABEL_22:
      v5 = -1;
LABEL_23:
      v14 = (__int64 *)v42;
      if ( v42 )
      {
        v42 = 0LL;
        v15 = *(void (__fastcall **)(__int64 *))(*v14 + 16);
        if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)((char *)v14 + 12),
                  v12) )
          {
            v35 = v14;
            v16 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v14 + 216);
            if ( v16 == CClassicWindow::`scalar deleting destructor' )
            {
              *v14 = (__int64)&CClassicWindow::`vftable';
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v14 + 10);
              Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v14 + 8);
              v17 = (void *)v14[5];
              if ( v17 )
              {
                CoTaskMemFree(v17);
                v14[5] = 0LL;
              }
              v14[6] = 0LL;
              v14[7] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14 + 3);
              *((_DWORD *)v14 + 3) = -1073741823;
              operator delete(v14);
            }
            else
            {
              v16((CClassicWindow *)v14, 1u);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
          v3 = v40;
        }
        else
        {
          v15(v14);
        }
      }
      v18 = v5 == 0;
      v5 = 0;
      v30 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
      if ( v18 )
      {
        v8 = v9;
        v19 = 0;
        goto LABEL_40;
      }
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 14) )
      {
        v8 = v31;
        break;
      }
    }
  }
  v19 = -2147319765;
LABEL_40:
  if ( v19 < 0 )
  {
    CoTaskMemFree(pv);
  }
  else
  {
    v20 = *(CClassicWindow **)(*((_QWORD *)this + 13) + 8 * v8);
    v21 = *(void (__fastcall **)(CClassicWindow *__hidden, unsigned __int16 *))(*(_QWORD *)v20 + 48LL);
    if ( v21 == CClassicWindow::AttachApplicationId )
      CClassicWindow::AttachApplicationId(v20, (unsigned __int16 *)pv);
    else
      v21(v20, (unsigned __int16 *)pv);
    v22 = CApplicationManagerUtility::g_pIAMGlobals;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
    v27 = Ptr;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
      v29[0] = Ptr;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
      v29[1] = v3;
      Windows::Internal::ComTaskPool::QueueTask<_lambda_818e1247758777a74d4013294a5c3000_>(
        v25,
        v24,
        LODWORD(v22[13].Ptr),
        v29,
        v27,
        lpCriticalSection);
      v26 = v29[0];
      if ( v29[0] )
      {
        v29[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v27 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    else
    {
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v27);
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection(lpCriticalSection);
}
