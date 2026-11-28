/*
 * XREFs of ?SetFocus@CWinRTApplicationView@@UEAAJXZ @ 0x18009F7F0
 * Callers:
 *     ?SwitchTo@CWinRTApplicationView@@UEAAJXZ @ 0x18009F8C0 (-SwitchTo@CWinRTApplicationView@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ActivateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4IAM_ACTIVATE_APPLICATION_OPTION@@@Z @ 0x18007E1B0 (-ActivateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4IAM_ACTIVATE_APPLICA.c)
 *     ?GetIam@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIImmersiveApplicationPresentation@@@WRL@Microsoft@@XZ @ 0x1800CC7F8 (-GetIam@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIImmersiveApplicationPresentation@@@W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinRTApplicationView::SetFocus(CWinRTApplicationView *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  struct IImmersiveApplication *v4; // rdx
  __int64 (__fastcall *v5)(__int64, struct IImmersiveApplication *, unsigned int); // rax
  int v6; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  ApplicationViewManagement::CGlobals::GetIam(&v12);
  if ( !v12 )
  {
    v3 = -2147024884;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)0x8007000CLL,
      -2);
    goto LABEL_7;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  v2 = (**v12)(v12, &GUID_bf63999f_7411_40da_861c_df72c0ffee84, &v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    v8 = (unsigned int)v2;
    v9 = 69LL;
  }
  else
  {
    v4 = (struct IImmersiveApplication *)*((_QWORD *)this + 20);
    v5 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication *, unsigned int))(*(_QWORD *)v11 + 56LL);
    if ( v5 == CApplicationManager::ActivateApplication )
      v6 = CApplicationManager::ActivateApplication(v11, v4, 0);
    else
      v6 = v5(v11, v4, 0);
    v3 = v6;
    if ( v6 >= 0 )
      goto LABEL_6;
    v8 = (unsigned int)v6;
    v9 = 70LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
    (const char *)v8,
    -2);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v3;
}
