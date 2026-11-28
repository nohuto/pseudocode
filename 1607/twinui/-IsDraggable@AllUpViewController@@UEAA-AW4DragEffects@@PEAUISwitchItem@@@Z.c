/*
 * XREFs of ?IsDraggable@AllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x18042BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1801A4A68 (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z @ 0x18042ADA0 (-CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z.c)
 */

__int64 __fastcall AllUpViewController::IsDraggable(AllUpViewController *a1, struct ISwitchItem *a2)
{
  unsigned int v2; // ebx
  char v4; // si
  __int64 v6; // rcx
  int v7; // eax
  TabletModePositionerHelpers **v8; // rax
  struct IApplicationView *v9; // rdx
  char v10; // di
  __int64 v12[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v4 = 0;
  LODWORD(v14) = 0;
  if ( !TabletModeHelpers::IsTabletMode(a1, a2) )
  {
    LOBYTE(v2) = AllUpViewController::CanItemMoveDesktops(a1, a2);
    return v2;
  }
  v14 = 0LL;
  v12[0] = 0LL;
  if ( !InitFromRegistryValue(
          v6,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\AllUpView",
          (const WCHAR *)L"AllowDragToSnap",
          1,
          &dword_180788054) )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v14);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v7);
LABEL_6:
    v10 = 0;
    goto LABEL_7;
  }
  v4 = 1;
  v8 = (TabletModePositionerHelpers **)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(
                                         v14,
                                         &v15);
  v10 = 1;
  if ( !TabletModePositionerHelpers::IsOperableView(*v8, v9) )
    goto LABEL_6;
LABEL_7:
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v15);
  if ( v10 )
    v2 = 2;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v2;
}
