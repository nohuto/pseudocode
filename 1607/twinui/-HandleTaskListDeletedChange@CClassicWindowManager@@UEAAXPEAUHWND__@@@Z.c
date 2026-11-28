/*
 * XREFs of ?HandleTaskListDeletedChange@CClassicWindowManager@@UEAAXPEAUHWND__@@@Z @ 0x1800ED950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CClassicWindowManager::HandleTaskListDeletedChange(CClassicWindowManager *this, HWND a2)
{
  int v4; // r14d
  char *v5; // r15
  __int64 v6; // r13
  __int64 v7; // rbp
  HWND *v8; // rdi
  __int64 (__fastcall *v9)(HWND *, GUID *, HWND **); // rax
  volatile int *v10; // rdx
  bool (__fastcall *v11)(CClassicWindow *__hidden, HWND); // rax
  HWND *v12; // rbx
  void (__fastcall *v13)(HWND *); // rax
  void *(__fastcall *v14)(CClassicWindow *__hidden, unsigned int); // rax
  HWND v15; // rcx
  bool v16; // bl
  int v17; // eax
  int (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int PropW; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  HWND *v22; // [rsp+90h] [rbp+8h] BYREF
  __int64 v23; // [rsp+98h] [rbp+10h] BYREF
  HWND *v24; // [rsp+A0h] [rbp+18h]
  __int64 v25; // [rsp+A8h] [rbp+20h]

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = 0;
  v5 = (char *)this - 96;
  v23 = 0LL;
  v25 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( !*((_QWORD *)this + 11) )
  {
LABEL_27:
    v17 = -2147319765;
    goto LABEL_28;
  }
  while ( 1 )
  {
    v8 = *(HWND **)(*((_QWORD *)v5 + 22) + 8 * v7);
    v24 = v8;
    if ( v8 )
      (*((void (__fastcall **)(HWND *))*v8 + 1))(v8);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v22);
    v9 = *(__int64 (__fastcall **)(HWND *, GUID *, HWND **))*v8;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v22 = v8;
      (*((void (__fastcall **)(HWND *))*v8 + 1))(v8);
    }
    else if ( (int)v9(v8, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v22) < 0 )
    {
      goto LABEL_11;
    }
    v11 = (bool (__fastcall *)(CClassicWindow *__hidden, HWND))*((_QWORD *)*v22 + 24);
    if ( v11 == CClassicWindow::IsEqualByHWND )
    {
      if ( a2 == v22[2] )
        goto LABEL_12;
    }
    else if ( v11((CClassicWindow *)v22, a2) )
    {
      goto LABEL_12;
    }
LABEL_11:
    v4 = -1;
LABEL_12:
    v12 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      v13 = (void (__fastcall *)(HWND *))*((_QWORD *)*v12 + 2);
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v12 + 12), v10) )
        {
          v14 = (void *(__fastcall *)(CClassicWindow *__hidden, unsigned int))*((_QWORD *)*v12 + 27);
          if ( v14 == CClassicWindow::`scalar deleting destructor' )
          {
            *v12 = (HWND)&CClassicWindow::`vftable';
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v12 + 10);
            Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v12 + 8);
            v15 = v12[5];
            if ( v15 )
            {
              CoTaskMemFree(v15);
              v12[5] = 0LL;
            }
            v12[6] = 0LL;
            v12[7] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12 + 3);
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
    v24 = 0LL;
    (*((void (__fastcall **)(HWND *))*v8 + 2))(v8);
    if ( v16 )
      break;
    if ( (unsigned __int64)++v7 >= *((_QWORD *)v5 + 23) )
      goto LABEL_27;
  }
  v6 = v7;
  v17 = 0;
LABEL_28:
  if ( v17 >= 0 )
  {
    v18 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)v5 + 22) + 8 * v6);
    if ( (**v18)(v18, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v23) >= 0 )
    {
      PropW = (unsigned int)GetPropW(a2, L"ITaskList_Deleted");
      v20 = 1024LL;
      if ( PropW )
        v20 = 512LL;
      CClassicWindowManager::_ChangeWindowType(v5, v23, v20);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v21 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
}
