/*
 * XREFs of ?ViewPropertyChanged@ViewEventDispatcher@@QEAAXIPEBG@Z @ 0x18012151C
 * Callers:
 *     ?RaiseViewPropertyChanged@ViewManagerBridge@@AEAAJPEAUIMessageMap@@PEAUMsgString@@@Z @ 0x1801255AC (-RaiseViewPropertyChanged@ViewManagerBridge@@AEAAJPEAUIMessageMap@@PEAUMsgString@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180118480 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ?_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x18011FB90 (-_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewPropertyChangedArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180156510 (-Release@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceList@UIViewPropertyChan.c)
 *     ??$MakeAndInitialize@VViewEventArgsForPropertyChanged@@UIViewEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIViewEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAPEBG@Z @ 0x1801566E4 (--$MakeAndInitialize@VViewEventArgsForPropertyChanged@@UIViewEventArgs@ViewManagerInterop@Deskto.c)
 *     ?Release@?$CRefCountedObject@UViewEventRegistration@@@@UEAAKXZ @ 0x18017C090 (-Release@-$CRefCountedObject@UViewEventRegistration@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall ViewEventDispatcher::ViewPropertyChanged(RTL_SRWLOCK *this, int a2, const unsigned __int16 *a3)
{
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rcx
  PVOID v7; // r15
  char v8; // r12
  __int64 (__fastcall ****Ptr)(_QWORD, GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **); // rsi
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v10; // rcx
  int v11; // eax
  int MatchingViewEventRegistration; // eax
  __int64 v13; // r14
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 (__fastcall *v18)(CShellExperienceDispatcher *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *); // rax
  CShellExperienceDispatcher *v19; // rcx
  ViewEventArgsForPropertyChanged *v20; // rcx
  __int64 (__fastcall *v21)(ViewEventArgsForPropertyChanged *); // rax
  void (__fastcall *v22)(__int64); // rax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v23; // rcx
  CShellExperienceDispatcher *v24; // [rsp+20h] [rbp-58h] BYREF
  __int64 v25[10]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v27; // [rsp+80h] [rbp+8h] BYREF
  const unsigned __int16 *v28; // [rsp+90h] [rbp+18h]
  ViewEventArgsForPropertyChanged *v29; // [rsp+98h] [rbp+20h] BYREF

  v28 = a3;
  v25[1] = -2LL;
  try
  {
    v27 = 0LL;
    v13 = 0LL;
    v25[0] = 0LL;
    v5 = this + 25;
    v29 = (ViewEventArgsForPropertyChanged *)&this[25];
    AcquireSRWLockShared(this + 25);
    v24 = 0LL;
    v7 = 0LL;
    v8 = 1;
    while ( v7 < this[35].Ptr )
    {
      v6 = *((_QWORD *)this[34].Ptr + (_QWORD)v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 168LL))(v6) == a2 )
        goto LABEL_6;
      v7 = (char *)v7 + 1;
    }
    v8 = 0;
    v7 = 0LL;
LABEL_6:
    if ( v8 )
    {
      Ptr = (__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))this[34].Ptr;
      v10 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = (**Ptr[(_QWORD)v7])(Ptr[(_QWORD)v7], &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0, &v27);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x36E,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v11);
        v25[0] = 0LL;
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
      MatchingViewEventRegistration = ViewEventDispatcher::_FindMatchingViewEventRegistration(
                                        (__int64)this,
                                        (HSTRING *)v27,
                                        v25);
      if ( MatchingViewEventRegistration < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x36F,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)MatchingViewEventRegistration);
        goto LABEL_33;
      }
      v13 = v25[0];
    }
    if ( v5 )
      ReleaseSRWLockShared(v5);
    if ( !v13 )
      goto LABEL_25;
    v29 = 0LL;
    v14 = Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForPropertyChanged,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs,unsigned short const * &>((void **)&v29);
    v15 = retaddr;
    if ( v14 >= 0 )
    {
      v24 = 0LL;
      v16 = AgileGitPtr::CopyLocal((AgileGitPtr *)(v13 + 32), &GUID_3b7e1993_49f6_5542_9fa5_abbac32e879f, (void **)&v24);
      v17 = retaddr;
      if ( v16 >= 0 )
      {
        v18 = *(__int64 (__fastcall **)(CShellExperienceDispatcher *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *))(*(_QWORD *)v24 + 24LL);
        if ( v18 == CShellExperienceDispatcher::Invoke )
          CShellExperienceDispatcher::Invoke(v24, v27, v29);
        else
          v18(v24, v27, v29);
        v19 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(CShellExperienceDispatcher *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v20 = v29;
        if ( !v29 )
          goto LABEL_25;
        v29 = 0LL;
        v21 = *(__int64 (__fastcall **)(ViewEventArgsForPropertyChanged *))(*(_QWORD *)v20 + 16LL);
        if ( v21 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v20);
LABEL_25:
          if ( v13 )
          {
            v22 = *(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL);
            if ( (char *)v22 == (char *)CRefCountedObject<ViewEventRegistration>::Release )
              CRefCountedObject<ViewEventRegistration>::Release(v13);
            else
              v22(v13);
          }
          v23 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v23 + 16LL))(v23);
          }
          return;
        }
LABEL_35:
        ((void (*)(void))v21)();
        goto LABEL_25;
      }
LABEL_34:
      wil::details::in1diag3::Throw_Hr(
        v17,
        (void *)0x37A,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_35;
    }
LABEL_33:
    wil::details::in1diag3::Throw_Hr(
      v15,
      (void *)0x377,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_34;
  }
  catch ( wil::ResultException )
  {
  }
}
