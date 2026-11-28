/*
 * XREFs of ?CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z @ 0x18042ADA0
 * Callers:
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x18042B080 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 *     ?IsDraggable@AllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x18042BAA0 (-IsDraggable@AllUpViewController@@UEAA-AW4DragEffects@@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall AllUpViewController::CanItemMoveDesktops(AllUpViewController *this, struct ISwitchItem *a2)
{
  int v4; // eax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  char v9; // bl
  bool v10; // bl
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  if ( TabletModeHelpers::IsTabletMode(this, a2) )
    return 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v14);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA3,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v4);
LABEL_4:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    return 0;
  }
  v6 = *((_QWORD *)this + 12);
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, v11);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 40LL))(v6, *v7, &v13);
  if ( v8 >= 0 )
  {
    v9 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)(unsigned int)v8);
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v11);
  if ( !v9 )
    goto LABEL_4;
  v10 = v13 != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v10;
}
