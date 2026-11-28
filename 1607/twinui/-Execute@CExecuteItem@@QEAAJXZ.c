/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805787D8
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18028165C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x180282EE4 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1802D8B58 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::operator() @ 0x180300758 (_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_--operator().c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1803364B8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18038BEA4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180391478 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805B8FD4 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_c7413b35e0013080200513360364bdcd_@@@Z @ 0x180578554 (--$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180578F40 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  __int64 v7; // rcx
  LPWSTR v8; // rax
  LPWSTR ppwsz; // [rsp+40h] [rbp-10h] BYREF
  LPWSTR v11; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF
  __int64 v13; // [rsp+90h] [rbp+40h] BYREF
  IUnknown *punkSite; // [rsp+98h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)ContextMenu;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppwsz);
    v4 = (const CHAR *)*((_QWORD *)this + 2);
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v13) >= 0 )
      {
        v11 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v13 + 24LL))(v13, &v11, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&punkSite);
    ContextMenu = ServiceProviderImpl::Make<_lambda_c7413b35e0013080200513360364bdcd_>(
                    *((_QWORD *)this + 22),
                    v5,
                    &punkSite);
    if ( ContextMenu < 0 )
    {
LABEL_22:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&punkSite);
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&ppwsz);
      goto LABEL_23;
    }
    IUnknown_SetSite(punk, punkSite);
    ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                    punk,
                    PopupMenu,
                    0LL,
                    1LL,
                    255,
                    (*((_QWORD *)this + 2) != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( ContextMenu >= 0 )
    {
      MenuDefaultItem = -1;
      if ( !*((_QWORD *)this + 2) )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem != -1 )
          *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      }
      v7 = *((_QWORD *)this + 2);
      if ( v7 )
      {
        if ( (v7 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v8 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = v8;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_21;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_21:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_22;
  }
  return (unsigned int)ContextMenu;
}
