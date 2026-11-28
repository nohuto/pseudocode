/*
 * XREFs of ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180565DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A81E4 (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A82A4 (--1-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180194408 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ @ 0x180565C1C (--1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x18056605C (-StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ @ 0x1805661E4 (-StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180566D24 (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::InvokeCommand(
        StartPinUnpinContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  bool v2; // zf
  unsigned int v4; // edi
  HRESULT v5; // eax
  int ShellItemForMenu; // eax
  bool v7; // sf
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v2 = a2->lpVerb == (LPCSTR)1;
  LODWORD(ppv) = 1;
  if ( v2 )
  {
    v4 = 0;
  }
  else
  {
    v4 = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805DBC08, (unsigned int *)&ppv);
    if ( (v4 & 0x80000000) != 0 || (_DWORD)ppv != 1 )
      return v4;
  }
  if ( *((_QWORD *)this + 7) )
  {
    if ( !*((_BYTE *)this + 64) )
    {
      wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v15,
        (__int64)"ExecuteStartPinContextMenuCommand");
      v15[0] = (volatile signed __int32 *)&AppResolverTelemetry::ExecuteStartPinContextMenuCommand::`vftable';
      AppResolverTelemetry::ExecuteStartPinContextMenuCommand::StartActivity((AppResolverTelemetry::ExecuteStartPinContextMenuCommand *)v15);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7));
      wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v15,
        v4);
      v15[0] = (volatile signed __int32 *)&AppResolverTelemetry::ExecuteStartPinContextMenuCommand::`vftable';
      wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
      wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
      return v4;
    }
    wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v15,
      (__int64)"PinUserCreatedItemToStart");
    v15[0] = (volatile signed __int32 *)&AppResolverTelemetry::PinUserCreatedItemToStart::`vftable';
    AppResolverTelemetry::PinUserCreatedItemToStart::StartActivity((AppResolverTelemetry::PinUserCreatedItemToStart *)v15);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_fae517e7_1b31_47b6_840b_14d7d910ad48,
           0LL,
           3u,
           &GUID_273103d0_8fbd_4e9d_995f_5e0832dfb281,
           &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA2,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)v5);
LABEL_20:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      AppResolverTelemetry::PinUserCreatedItemToStart::~PinUserCreatedItemToStart(v15);
      return v4;
    }
    v14[0] = 0LL;
    ShellItemForMenu = StartPinUnpinContextMenu::_RetrieveShellItemForMenu(this, v14);
    v4 = ShellItemForMenu;
    if ( ShellItemForMenu < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)ShellItemForMenu);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
      goto LABEL_20;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(
           *((IUnknown **)this + 3),
           &IID_IShellLinkW,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &ppvOut) < 0;
    v8 = *(_QWORD *)ppv;
    if ( v7 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(v8 + 32))(ppv, v14[0]);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 173LL;
        goto LABEL_16;
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, void *))(v8 + 40))(ppv, ppvOut);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 169LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)(unsigned int)v9);
LABEL_18:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_19;
      }
    }
    v4 = 0;
    wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v15,
      0);
    goto LABEL_18;
  }
  return v4;
}
