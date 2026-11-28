/*
 * XREFs of ?MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x18042BFE0
 * Callers:
 *     ?MoveItemToNewDesktop@AllUpViewController@@WFA@EAAXPEAUISwitchItem@@@Z @ 0x1801E6260 (-MoveItemToNewDesktop@AllUpViewController@@WFA@EAAXPEAUISwitchItem@@@Z.c)
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18042AEC0 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x18042EA88 (-SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::MoveItemToNewDesktop(AllUpViewController *this, struct ISwitchItem *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  struct ISwitchItem *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rbx
  _QWORD *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v12; // [rsp+48h] [rbp+28h] BYREF
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF
  __int64 v14; // [rsp+58h] [rbp+38h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v13);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v5 = *((_QWORD *)this + 12);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, &v12);
    if ( v6 >= 0 )
    {
      ViewHostTelemetry::SendMoveItemToNewDesktopTelemetry(a2, v7);
      v8 = *((_QWORD *)this + 12);
      v9 = v12;
      v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v14);
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 32LL))(v8, *v10, v9);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x188,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x185,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
}
