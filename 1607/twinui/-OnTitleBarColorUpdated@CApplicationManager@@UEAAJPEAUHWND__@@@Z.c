/*
 * XREFs of ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationFrameProxy@@UIApplicationFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180095A20 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationFrameProxy@@UIApplicati.c)
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z @ 0x1800971E0 (-MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z.c)
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x180098DE0 (-GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z @ 0x1800BD900 (-GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CApplicationManager::OnTitleBarColorUpdated(CApplicationManager *this, HWND a2)
{
  int v4; // ebx
  CImmersiveApp *v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, HWND *, _QWORD); // rax
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, CImmersiveApp **); // rcx
  __int64 (__fastcall *v15)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **); // rax
  int FrameInternal; // eax
  CImmersiveApp *v17; // rcx
  __int64 (__fastcall *v18)(CApplicationFrameWrapper *__hidden, struct IApplicationFrameTitleBar **); // rax
  int TitleBar; // eax
  int v20; // eax
  struct IApplicationFrameTitleBar *v21; // rcx
  CApplicationFrameWrapper *v22; // rcx
  void (*v23)(void); // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // [rsp+20h] [rbp-40h] BYREF
  __int64 v28; // [rsp+28h] [rbp-38h]
  __int64 v29; // [rsp+30h] [rbp-30h]
  __int64 v30; // [rsp+38h] [rbp-28h]
  __int64 v31; // [rsp+40h] [rbp-20h]
  HWND v32; // [rsp+48h] [rbp-18h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  CApplicationFrameWrapper *v35; // [rsp+A0h] [rbp+40h] BYREF
  CImmersiveApp *v36; // [rsp+B0h] [rbp+50h] BYREF
  struct IApplicationFrameTitleBar *v37; // [rsp+B8h] [rbp+58h] BYREF

  v29 = -2LL;
  v4 = -2147467261;
  v35 = 0LL;
  if ( !*((_QWORD *)this + 31) )
    goto LABEL_44;
  v36 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v36 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)this + 35) )
  {
    while ( 1 )
    {
      v31 = 0LL;
      v8 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v7);
      v28 = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = -1;
      v27 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
             v8,
             &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
             &v27) >= 0 )
      {
        v32 = a2;
        v33 = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, HWND *, _QWORD))(*(_QWORD *)v27 + 296LL);
        v11 = (char *)v10 == (char *)CImmersiveApp::MatchByWindow
            ? CImmersiveApp::MatchByWindow(v27, &v32, 0LL)
            : v10(v27, &v32, 0LL);
        v9 = (v11 != 0) - 1;
        v12 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      v13 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !v9 )
        break;
      if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 35) )
        goto LABEL_38;
    }
    v6 = v7;
    v4 = 0;
  }
  else
  {
LABEL_38:
    v4 = -2147319765;
  }
  if ( v4 >= 0 )
  {
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CImmersiveApp **))(*((_QWORD *)this + 34) + 8 * v6);
    v4 = (**v14)(v14, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v36);
    if ( v4 >= 0 )
    {
      v15 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v36 + 496LL);
      if ( v15 == CImmersiveApp::GetFrameInternal )
        FrameInternal = CImmersiveApp::GetFrameInternal(v36, &v35);
      else
        FrameInternal = v15(v36, &v35);
      v4 = FrameInternal;
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v17 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v4 < 0 )
  {
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C88,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v4,
      v27);
    goto LABEL_31;
  }
  v37 = 0LL;
  v18 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, struct IApplicationFrameTitleBar **))(*(_QWORD *)v35 + 144LL);
  if ( v18 == CApplicationFrameWrapper::GetTitleBar )
    TitleBar = CApplicationFrameWrapper::GetTitleBar(v35, &v37);
  else
    TitleBar = v18(v35, &v37);
  v4 = TitleBar;
  if ( TitleBar < 0 )
  {
    v25 = (unsigned int)TitleBar;
    v26 = 7307LL;
  }
  else
  {
    v20 = (*(__int64 (__fastcall **)(struct IApplicationFrameTitleBar *))(*(_QWORD *)v37 + 64LL))(v37);
    v4 = v20;
    if ( v20 >= 0 )
    {
      v4 = 0;
      goto LABEL_29;
    }
    v25 = (unsigned int)v20;
    v26 = 7308LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
    (const char *)v25,
    v27);
LABEL_29:
  v21 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrameTitleBar *))(*(_QWORD *)v21 + 16LL))(v21);
  }
LABEL_31:
  v22 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    v23 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v23();
  }
  return (unsigned int)v4;
}
