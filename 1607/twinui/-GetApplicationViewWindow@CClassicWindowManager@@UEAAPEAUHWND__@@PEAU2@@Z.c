/*
 * XREFs of ?GetApplicationViewWindow@CClassicWindowManager@@UEAAPEAUHWND__@@PEAU2@@Z @ 0x1800EE590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CClassicWindowManager::GetApplicationViewWindow(CClassicWindowManager *this, HWND a2)
{
  HWND Window; // r12
  int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // r13
  __int64 v7; // r14
  CClassicWindow *v8; // rdi
  __int64 (__fastcall *v9)(CClassicWindow *, GUID *, CClassicWindow **); // rax
  volatile int *v10; // rdx
  bool (__fastcall *v11)(CClassicWindow *__hidden, HWND); // rax
  __int64 *v12; // rbx
  void (__fastcall *v13)(__int64 *); // rax
  void *(__fastcall *v14)(CClassicWindow *__hidden, unsigned int); // rax
  void *v15; // rcx
  bool v16; // bl
  int v17; // eax
  int (__fastcall ***v18)(_QWORD, GUID *, _DWORD **); // rcx
  _DWORD *v19; // rcx
  unsigned __int8 (*v20)(void); // rax
  int v21; // eax
  _DWORD *v22; // rcx
  CClassicWindow *v24; // [rsp+98h] [rbp+10h] BYREF
  _DWORD *v25; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+20h]

  Window = a2;
  v4 = 0;
  v5 = 0LL;
  v26 = 0LL;
  if ( !a2 )
    return v5;
  do
  {
    if ( v5 )
      return v5;
    v25 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    if ( !*((_QWORD *)this + 16) )
    {
LABEL_29:
      v17 = -2147319765;
      goto LABEL_30;
    }
    while ( 1 )
    {
      v8 = *(CClassicWindow **)(*((_QWORD *)this + 15) + 8 * v7);
      if ( v8 )
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v8 + 8LL))(v8);
      v24 = 0LL;
      v9 = **(__int64 (__fastcall ***)(CClassicWindow *, GUID *, CClassicWindow **))v8;
      if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v24 = v8;
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      else if ( (int)v9(v8, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v24) < 0 )
      {
        goto LABEL_13;
      }
      v11 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v24 + 192LL);
      v10 = (volatile int *)CClassicWindow::IsEqualByHWND;
      if ( v11 == CClassicWindow::IsEqualByHWND )
      {
        if ( Window == *((HWND *)v24 + 2) )
          goto LABEL_14;
      }
      else if ( v11(v24, Window) )
      {
        goto LABEL_14;
      }
LABEL_13:
      v4 = -1;
LABEL_14:
      v12 = (__int64 *)v24;
      if ( v24 )
      {
        v24 = 0LL;
        v13 = *(void (__fastcall **)(__int64 *))(*v12 + 16);
        if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)((char *)v12 + 12),
                  v10) )
          {
            v14 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v12 + 216);
            if ( v14 == CClassicWindow::`scalar deleting destructor' )
            {
              *v12 = (__int64)&CClassicWindow::`vftable';
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v12 + 10);
              Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v12 + 8);
              v15 = (void *)v12[5];
              if ( v15 )
              {
                CoTaskMemFree(v15);
                v12[5] = 0LL;
              }
              v12[6] = 0LL;
              v12[7] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12 + 3);
              *((_DWORD *)v12 + 3) = -1073741823;
              operator delete(v12);
            }
            else
            {
              v14((CClassicWindow *)v12, 1u);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          v13(v12);
        }
      }
      v16 = v4 == 0;
      v4 = 0;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v16 )
        break;
      if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 16) )
        goto LABEL_29;
    }
    v6 = v7;
    v17 = 0;
LABEL_30:
    if ( v17 < 0
      || (v18 = *(int (__fastcall ****)(_QWORD, GUID *, _DWORD **))(*((_QWORD *)this + 15) + 8 * v6),
          (**v18)(v18, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v25) < 0) )
    {
LABEL_39:
      v5 = v26;
    }
    else
    {
      v19 = v25;
      v20 = *(unsigned __int8 (**)(void))(*(_QWORD *)v25 + 128LL);
      if ( (char *)v20 == (char *)CClassicWindow::ShouldShowInSwitchers )
      {
        v21 = v25[18];
        if ( (v21 & 3) == 0 || (v21 & 8) != 0 )
          goto LABEL_39;
      }
      else
      {
        if ( !v20() )
          goto LABEL_39;
        v19 = v25;
      }
      v5 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v19 + 24LL))(v19);
      v26 = v5;
    }
    Window = GetWindow(Window, 4u);
    v22 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  while ( Window );
  return v5;
}
