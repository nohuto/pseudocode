/*
 * XREFs of ?UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z @ 0x1800EE380
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1610 (-Release@-$RuntimeClass@U-$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z @ 0x1800F1850 (-IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CClassicWindowManager::UpdateLastActivatedTime(CClassicWindowManager *this, HWND a2)
{
  __int64 v4; // r15
  __int64 v5; // rdi
  CClassicWindow *v6; // rbx
  __int64 (__fastcall *v7)(CClassicWindow *, GUID *, CClassicWindow **); // rax
  bool (__fastcall *v8)(CClassicWindow *__hidden, HWND); // rax
  bool IsEqualByHWND; // al
  int v10; // esi
  bool v11; // si
  void (__fastcall *v12)(CClassicWindow *); // rax
  int v13; // ebx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _FILETIME **); // rcx
  __int64 (__fastcall *v15)(_QWORD, GUID *, _FILETIME **); // rax
  void (__fastcall *v16)(CClassicWindow *__hidden); // rax
  _FILETIME *v17; // rcx
  __int64 (__fastcall *v18)(_QWORD); // rax
  _FILETIME *v20; // [rsp+80h] [rbp+48h] BYREF
  CClassicWindow *v21; // [rsp+88h] [rbp+50h] BYREF
  CClassicWindow *v22; // [rsp+90h] [rbp+58h]
  __int64 v23; // [rsp+98h] [rbp+60h]

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v20 = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( !*((_QWORD *)this + 14) )
  {
LABEL_14:
    v13 = -2147319765;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v6 = *(CClassicWindow **)(*((_QWORD *)this + 13) + 8 * v5);
    v22 = v6;
    if ( v6 )
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v6 + 8LL))(v6);
    v21 = 0LL;
    v7 = **(__int64 (__fastcall ***)(CClassicWindow *, GUID *, CClassicWindow **))v6;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v21 = v6;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    else if ( (int)v7(v6, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v21) < 0 )
    {
      goto LABEL_9;
    }
    v8 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v21 + 192LL);
    if ( v8 == CClassicWindow::IsEqualByHWND )
      IsEqualByHWND = CClassicWindow::IsEqualByHWND(v21, a2);
    else
      IsEqualByHWND = v8(v21, a2);
    if ( !IsEqualByHWND )
    {
LABEL_9:
      v10 = -1;
      goto LABEL_10;
    }
    v10 = 0;
LABEL_10:
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v21);
    v11 = v10 == 0;
    v22 = 0LL;
    v12 = *(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    else
      v12(v6);
    if ( v11 )
      break;
    if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 14) )
      goto LABEL_14;
  }
  v4 = v5;
  v13 = 0;
LABEL_16:
  if ( v13 >= 0 )
  {
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _FILETIME **))(*((_QWORD *)this + 13) + 8 * v4);
    v15 = **v14;
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v20 = *(_FILETIME **)(*((_QWORD *)this + 13) + 8 * v4);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _FILETIME **)))(*v14)[1])(v14);
      v13 = 0;
LABEL_19:
      v16 = *(void (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)v20 + 72LL);
      if ( v16 == CClassicWindow::SetActivationTime )
        GetSystemTimeAsFileTime(v20 + 4);
      else
        ((void (__fastcall *)(_FILETIME *, void (__fastcall *)(CClassicWindow *__hidden)))v16)(
          v20,
          CClassicWindow::SetActivationTime);
    }
    else
    {
      v13 = v15(v14, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v20);
      if ( v13 >= 0 )
        goto LABEL_19;
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v17 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    v18 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 16LL);
    if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
    else
      ((void (__fastcall *)(_FILETIME *, __int64 (__fastcall *)(_QWORD)))v18)(
        v17,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
  }
  return (unsigned int)v13;
}
