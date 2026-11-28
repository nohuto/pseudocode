/*
 * XREFs of ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180597310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHMapICIVerbToCmdID @ 0x1804F6E20 (SHMapICIVerbToCmdID.c)
 *     ??1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ @ 0x180596DC8 (--1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x180597FE4 (-StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ @ 0x18059816C (-StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180598F3C (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::InvokeCommand(
        StartPinUnpinContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  bool v2; // zf
  unsigned int v4; // ebx
  struct AppResolverTelemetry *v5; // rax
  HRESULT Instance; // eax
  int ShellItemForMenu; // eax
  bool v8; // sf
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  struct AppResolverTelemetry *v12; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v2 = a2->lpVerb == (LPCSTR)1;
  SecuritySet[0] = 1;
  if ( v2 )
  {
    v4 = 0;
  }
  else
  {
    v4 = SHMapICIVerbToCmdID((__int64)a2, (const struct ICIVERBTOIDMAP *)&off_1806ADE30, SecuritySet);
    if ( (v4 & 0x80000000) != 0 || !SecuritySet[0] )
      return v4;
  }
  if ( *((_QWORD *)this + 9) )
  {
    if ( !*((_BYTE *)this + 80) )
    {
      v12 = AppResolverTelemetry::Instance();
      wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
        (__int64)v17,
        *((_QWORD *)v12 + 1),
        (__int64)"ExecuteStartPinContextMenuCommand");
      v17[0] = &AppResolverTelemetry::ExecuteStartPinContextMenuCommand::`vftable';
      AppResolverTelemetry::ExecuteStartPinContextMenuCommand::StartActivity((AppResolverTelemetry::ExecuteStartPinContextMenuCommand *)v17);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v17, v4);
      v17[0] = &AppResolverTelemetry::ExecuteStartPinContextMenuCommand::`vftable';
      wil::ActivityBase<1,35184372088832,5>::Destroy(v17);
      wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v17);
      return v4;
    }
    v5 = AppResolverTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v17,
      *((_QWORD *)v5 + 1),
      (__int64)"PinUserCreatedItemToStart");
    v17[0] = &AppResolverTelemetry::PinUserCreatedItemToStart::`vftable';
    AppResolverTelemetry::PinUserCreatedItemToStart::StartActivity((AppResolverTelemetry::PinUserCreatedItemToStart *)v17);
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_UserPinnedTileManager,
                 0LL,
                 3u,
                 &GUID_273103d0_8fbd_4e9d_995f_5e0832dfb281,
                 (LPVOID *)SecuritySet);
    v4 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x31C,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)Instance);
LABEL_20:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      AppResolverTelemetry::PinUserCreatedItemToStart::~PinUserCreatedItemToStart((AppResolverTelemetry::PinUserCreatedItemToStart *)v17);
      return v4;
    }
    v16[0] = 0LL;
    ShellItemForMenu = StartPinUnpinContextMenu::_RetrieveShellItemForMenu(this, v16);
    v4 = ShellItemForMenu;
    if ( ShellItemForMenu < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x31F,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)ShellItemForMenu);
LABEL_19:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v16);
      goto LABEL_20;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(
           *((IUnknown **)this + 4),
           &IID_IShellLinkW,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &ppvOut) < 0;
    v9 = **(_QWORD **)SecuritySet;
    if ( v8 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v9 + 32))(*(_QWORD *)SecuritySet, v16[0]);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 807LL;
        goto LABEL_16;
      }
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, void *))(v9 + 40))(*(_QWORD *)SecuritySet, ppvOut);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 803LL;
LABEL_16:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v11,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)(unsigned int)v10);
LABEL_18:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_19;
      }
    }
    v4 = 0;
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v17, 0);
    goto LABEL_18;
  }
  return v4;
}
