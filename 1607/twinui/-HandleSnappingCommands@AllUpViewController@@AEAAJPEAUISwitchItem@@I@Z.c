/*
 * XREFs of ?HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x18042B8AC
 * Callers:
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18042AEC0 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x18013B080 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewController::HandleSnappingCommands(
        AllUpViewController *this,
        struct ISwitchItem *a2,
        int a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // r8
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
  v7 = v6;
  if ( v6 >= 0 )
  {
    CMultitaskingViewControllerBase::_DismissView(this);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v8 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
           a2,
           &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
           &v12);
    v7 = v8;
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v13);
      v9 = 2LL;
      v10 = a3 - 13029;
      if ( v10 )
      {
        if ( v10 == 1 )
          v9 = 1LL;
      }
      else
      {
        v9 = 0LL;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 19) + 24LL))(
             *((_QWORD *)this + 19),
             v13,
             v9,
             0LL,
             v14);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BC,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
