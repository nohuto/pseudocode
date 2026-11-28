/*
 * XREFs of ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@@Z @ 0x1800ED1E0
 * Callers:
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@_N@Z @ 0x1800EF920 (-HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z @ 0x1800ED7B4 (-_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z.c)
 *     ?IsUnownedNonTrayWindow@CClassicWindow@@UEBA_NXZ @ 0x1800F1880 (-IsUnownedNonTrayWindow@CClassicWindow@@UEBA_NXZ.c)
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ @ 0x1800F1A90 (-GetOwner@CClassicWindow@@UEBAAEBV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ.c)
 *     ?SetActivationTime@CClassicWindow@@UEAAXXZ @ 0x1800F1B50 (-SetActivationTime@CClassicWindow@@UEAAXXZ.c)
 *     ?RemoveApplication@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEAAX_K@Z @ 0x1800F2030 (-RemoveApplication@-$CActivationBasedCollection@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEA.c)
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801754B8 (--4-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@_K@Z @ 0x1801A8184 (-PositionNewActiveApp@-$CActivationBasedCollection@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CClassicWindowManager::_HandleActivation(CClassicWindowManager *this, HWND a2)
{
  HWND v2; // rbx
  int v4; // r14d
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r15
  __int64 (__fastcall ***v7)(); // rdi
  __int64 (__fastcall *v8)(); // rax
  volatile int *v9; // rdx
  bool (__fastcall *v10)(CClassicWindow *__hidden, HWND); // rax
  __int64 *v11; // rbx
  __int64 (*v12)(void); // rax
  void *(__fastcall *v13)(CClassicWindow *__hidden, unsigned int); // rax
  void *v14; // rcx
  bool v15; // bl
  int active; // edi
  __int64 (__fastcall ***v17)(_QWORD, GUID *, _FILETIME **); // rcx
  unsigned __int64 v18; // r12
  __int64 (*v19)(void); // rax
  char v20; // bl
  CClassicWindow *v21; // rsi
  __int64 v22; // rax
  CClassicWindow *v23; // rcx
  __int64 (*v24)(void); // rax
  char IsUnownedNonTrayWindow; // al
  char *v26; // r8
  char *v27; // rcx
  void (__fastcall *v28)(char *, _QWORD); // rax
  __int64 (*v29)(void); // rax
  __int64 Owner; // rax
  HWND v31; // rax
  _FILETIME *v32; // r14
  const void **v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // r15
  __int64 v37; // r8
  void (__fastcall *v38)(CClassicWindow *__hidden); // rax
  void (*v39)(void); // rax
  _FILETIME *v40; // rcx
  unsigned __int64 v42; // [rsp+30h] [rbp-48h] BYREF
  _FILETIME *v43; // [rsp+38h] [rbp-40h]
  __int64 v44; // [rsp+40h] [rbp-38h]
  __int64 v45; // [rsp+48h] [rbp-30h]
  __int64 v46; // [rsp+50h] [rbp-28h]
  __int64 v47; // [rsp+58h] [rbp-20h]
  __int64 *v48; // [rsp+60h] [rbp-18h]
  _FILETIME *v49; // [rsp+C0h] [rbp+48h] BYREF
  HWND v50; // [rsp+C8h] [rbp+50h]
  __int64 (__fastcall ***v51)(); // [rsp+D0h] [rbp+58h] BYREF
  CClassicWindow *v52; // [rsp+D8h] [rbp+60h] BYREF

  v50 = a2;
  v44 = -2LL;
  v2 = a2;
  v4 = 0;
  v49 = 0LL;
  v45 = *((_QWORD *)this + 23);
  v46 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !*((_QWORD *)this + 23) )
  {
LABEL_27:
    active = -2147319765;
    goto LABEL_28;
  }
  while ( 1 )
  {
    v47 = 0LL;
    v7 = *(__int64 (__fastcall ****)())(*((_QWORD *)this + 22) + 8 * v6);
    if ( v7 )
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v7)[1])(v7);
    v51 = 0LL;
    v8 = **v7;
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v51 = v7;
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v7)[1])(v7);
    }
    else if ( ((int (__fastcall *)(__int64 (__fastcall ***)(), GUID *, __int64 (__fastcall ****)()))v8)(
                v7,
                &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                &v51) < 0 )
    {
      goto LABEL_11;
    }
    v10 = (bool (__fastcall *)(CClassicWindow *__hidden, HWND))(*v51)[24];
    v9 = (volatile int *)CClassicWindow::IsEqualByHWND;
    if ( v10 == CClassicWindow::IsEqualByHWND )
    {
      if ( v2 == (HWND)v51[2] )
        goto LABEL_12;
    }
    else if ( v10((CClassicWindow *)v51, v2) )
    {
      goto LABEL_12;
    }
LABEL_11:
    v4 = -1;
LABEL_12:
    v11 = (__int64 *)v51;
    if ( v51 )
    {
      v51 = 0LL;
      v12 = *(__int64 (**)(void))(*v11 + 16);
      if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v11 + 12), v9) )
        {
          v48 = v11;
          v13 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v11 + 216);
          if ( v13 == CClassicWindow::`scalar deleting destructor' )
          {
            *v11 = (__int64)&CClassicWindow::`vftable';
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v11 + 10);
            Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v11 + 8);
            v14 = (void *)v11[5];
            if ( v14 )
            {
              CoTaskMemFree(v14);
              v11[5] = 0LL;
            }
            v11[6] = 0LL;
            v11[7] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11 + 3);
            *((_DWORD *)v11 + 3) = -1073741823;
            operator delete(v11);
          }
          else
          {
            v13((CClassicWindow *)v11, 1u);
          }
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        ((void (__fastcall *)(__int64 *))v12)(v11);
      }
    }
    v15 = v4 == 0;
    v4 = 0;
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v7)[2])(v7);
    if ( v15 )
      break;
    ++v6;
    v2 = v50;
    if ( v6 >= *((_QWORD *)this + 23) )
    {
      v5 = 0LL;
      goto LABEL_27;
    }
  }
  v5 = v6;
  active = 0;
LABEL_28:
  if ( active >= 0 )
  {
    v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _FILETIME **))(*((_QWORD *)this + 22) + 8 * v5);
    active = (**v17)(v17, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v49);
    v18 = v5;
    if ( active >= 0 )
    {
      v19 = *(__int64 (**)(void))(*(_QWORD *)v49 + 160LL);
      if ( (char *)v19 == (char *)CClassicWindow::IsOwned )
        v20 = (v49[9].dwLowDateTime & 4) != 0;
      else
        v20 = v19();
      v21 = 0LL;
      v52 = 0LL;
      if ( !v18 )
      {
        if ( !v20 )
          goto LABEL_75;
        if ( (*(unsigned __int8 (__fastcall **)(_FILETIME *))(*(_QWORD *)v49 + 168LL))(v49) )
          goto LABEL_75;
        v22 = (*(__int64 (__fastcall **)(_FILETIME *))(*(_QWORD *)v49 + 96LL))(v49);
        Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v52, v22);
        v21 = v52;
        if ( (unsigned int)SHIsSameObject_14(v52, *(_QWORD *)(*((_QWORD *)this + 22) + 8LL)) )
          goto LABEL_75;
      }
      v23 = (CClassicWindow *)**((_QWORD **)this + 22);
      v24 = *(__int64 (**)(void))(*(_QWORD *)v23 + 152LL);
      if ( (char *)v24 == (char *)CClassicWindow::IsUnownedNonTrayWindow )
        IsUnownedNonTrayWindow = CClassicWindow::IsUnownedNonTrayWindow(v23);
      else
        IsUnownedNonTrayWindow = v24();
      if ( IsUnownedNonTrayWindow )
      {
        v27 = (char *)this + 168;
        v28 = *(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 21) + 16LL);
        if ( (char *)v28 == (char *)CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication )
          CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication(v27, 0LL);
        else
          v28(v27, 0LL);
        --v18;
      }
      if ( v20 )
      {
        if ( v21
          || ((v29 = *(__int64 (**)(void))(*(_QWORD *)v49 + 96LL), v29 != CClassicWindow::GetOwner)
            ? (Owner = v29())
            : (Owner = CClassicWindow::GetOwner()),
              Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v52, Owner),
              (v21 = v52) != 0LL) )
        {
          v31 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v21 + 24LL))(v21);
          CClassicWindowManager::_FindClassicWindow(this, v31, 0LL, &v42);
          if ( v18 < v42 )
            ++v18;
          active = CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::PositionNewActiveApp(
                     (char *)this + 168,
                     &v52);
        }
      }
      if ( active >= 0 )
      {
        v32 = v49;
        v43 = v49;
        if ( v49 )
          (*(void (__fastcall **)(_FILETIME *))(*(_QWORD *)v49 + 8LL))(v49);
        active = 0;
        if ( v18 )
        {
          v33 = (const void **)((char *)this + 176);
          if ( v18 < *((_QWORD *)this + 23) )
          {
            v34 = *((_QWORD *)*v33 + v18);
            if ( v34 )
            {
              *((_QWORD *)*v33 + v18) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            }
            v26 = (char *)*((_QWORD *)this + 23);
            if ( (char *)v18 != v26 - 1 )
              memmove((char *)*v33 + 8 * v18, (char *)*v33 + 8 * v18 + 8, 8LL * (_QWORD)&v26[-v18] - 8);
            --*((_QWORD *)this + 23);
          }
          v35 = *((_QWORD *)this + 23);
          v36 = 1LL;
          if ( v35 )
            v36 = v35 + 1;
          if ( v36 <= *((_QWORD *)this + 25)
            || (active = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                           (__int64)this + 176,
                           v36,
                           v26),
                active >= 0) )
          {
            v37 = *((_QWORD *)this + 23);
            if ( v37 )
              memmove((char *)*v33 + 8, *v33, 8 * v37);
            *((_QWORD *)this + 23) = v36;
            if ( *v33 )
            {
              *(_QWORD *)*v33 = v32;
              if ( v32 )
                (*(void (__fastcall **)(_FILETIME *))(*(_QWORD *)v32 + 8LL))(v32);
            }
          }
        }
        if ( v32 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(_FILETIME *))(*(_QWORD *)v32 + 16LL))(v32);
        }
LABEL_75:
        if ( active >= 0 )
        {
          if ( v21 )
          {
            v38 = *(void (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)v21 + 72LL);
            if ( v38 == CClassicWindow::SetActivationTime )
              CClassicWindow::SetActivationTime(v21);
            else
              v38(v21);
          }
          v39 = *(void (**)(void))(*(_QWORD *)v49 + 72LL);
          if ( (char *)v39 == (char *)CClassicWindow::SetActivationTime )
            GetSystemTimeAsFileTime(v49 + 4);
          else
            v39();
        }
      }
      if ( v21 )
      {
        v52 = 0LL;
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  v40 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(_FILETIME *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  return (unsigned int)active;
}
