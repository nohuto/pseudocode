/*
 * XREFs of ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@Desktop@894@@Z @ 0x1800C9FBC
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180119030 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800CA09C (-InternalAddRef@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellExperienceAppidRegistration::Initialize(
        _QWORD *a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        char a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64 *))
{
  int v9; // eax
  unsigned int v10; // ebx
  BOOL v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rax
  HSTRING v14; // r8
  int v15; // eax
  unsigned int v16; // esi
  __int64 v18; // rdx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-30h]
  __int64 v21; // [rsp+20h] [rbp-30h]
  int v22; // [rsp+20h] [rbp-30h]
  _QWORD v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  HSTRING v26; // [rsp+90h] [rbp+40h] BYREF

  v26 = a3;
  v23[1] = -2LL;
  v9 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)a1, &v26);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v9,
      v20);
    return v10;
  }
  v11 = (a5 & 1) != 0;
  *((_DWORD *)a1 + 2) = v11;
  v12 = a6;
  if ( !v11 )
  {
    v13 = (*a6)[6];
    v21 = (__int64)(a1 + 3);
    v14 = (HSTRING)*a1;
    if ( (char *)v13 == (char *)ViewEventDispatcher::RegisterForViewEvents )
      v15 = ViewEventDispatcher::RegisterForViewEvents((_DWORD)a6, a2, (_DWORD)v14, a4, v21);
    else
      v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, HSTRING, __int64, __int64))v13)(
              a6,
              a2,
              v14,
              a4,
              v21);
    v16 = v15;
    if ( v15 >= 0 )
      goto LABEL_6;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v15,
      v22);
    return v16;
  }
  v23[0] = a6;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalAddRef(v23);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v19 = (**v12)(v12, &GUID_f36451a9_014a_43ea_9492_ff81c012e15f, (__int64 *)&v25);
  v16 = v19;
  if ( v19 < 0 )
  {
    v18 = 91LL;
    goto LABEL_13;
  }
  v20 = *((_DWORD *)a1 + 2);
  v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, _QWORD, __int64))(*v25)[6])(
          v25,
          a2,
          *a1,
          a4);
  v16 = v19;
  if ( v19 < 0 )
  {
    v18 = 92LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v19,
      v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v23);
    return v16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v23);
LABEL_6:
  if ( (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1[2] != v12 )
  {
    v25 = v12;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalAddRef(&v25);
    v25 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1[2];
    a1[2] = v12;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v25);
  }
  return 0LL;
}
