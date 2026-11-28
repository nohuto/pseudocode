/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804AD86C
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1801959E0 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x180197940 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x1801FBD00 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1802397C8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028B124 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1802908A8 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1804F0F20 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804AD5D0 (ServiceProviderImpl--Make__lambda_c7413b35e0013080200513360364bdcd___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1804ADF9C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const char *lpVerb; // rcx
  const _GUID *v5; // rdx
  const CExecuteItem::Execute::__l8::<lambda_c7413b35e0013080200513360364bdcd> *v6; // r9
  UINT MenuDefaultItem; // eax
  wchar_t *obj; // rax
  CCoTaskMemPtr<unsigned short> spszVerbW; // [rsp+40h] [rbp-10h] BYREF
  const wchar_t *rgVerbs[1]; // [rsp+48h] [rbp-8h] BYREF
  IContextMenu *pContextMenu; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IContextMenuForProgInvoke> spcmpi; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spSite; // [rsp+98h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, &pContextMenu);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszVerbW);
      lpVerb = this->_invokeInfo.lpVerb;
      if ( lpVerb && SHStrDupA(lpVerb, &spszVerbW._obj) >= 0 )
      {
        spcmpi.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcmpi);
        if ( pContextMenu->QueryInterface(pContextMenu, &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81, (void **)&spcmpi) >= 0 )
        {
          rgVerbs[0] = spszVerbW._obj;
          spcmpi.ptr_->SetInvokeVerbs(spcmpi.ptr_, rgVerbs, 1u);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcmpi);
      }
      spSite.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spSite);
      ContextMenu = ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___(
                      (const CExecuteItem::Execute::__l8::<lambda_c7413b35e0013080200513360364bdcd> *)this->_punkSite,
                      v5,
                      (void **)&spSite.ptr_,
                      v6);
      if ( ContextMenu >= 0 )
      {
        IUnknown_SetSite(pContextMenu, spSite.ptr_);
        ContextMenu = pContextMenu->QueryContextMenu(
                        pContextMenu,
                        PopupMenu,
                        0,
                        1u,
                        255u,
                        (this->_invokeInfo.lpVerb != 0LL ? 2048 : 1) | (!this->_fEnableContainerVerbs ? 2 : 0));
        if ( ContextMenu >= 0 )
        {
          if ( this->_invokeInfo.lpVerb )
            goto LABEL_17;
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem != -1 )
            this->_invokeInfo.lpVerb = (const char *)(unsigned __int16)(MenuDefaultItem - 1);
          if ( this->_invokeInfo.lpVerb || MenuDefaultItem != -1 )
          {
LABEL_17:
            if ( this->_invokeInfo.lpVerb >= (const char *)0x10000 )
            {
              obj = spszVerbW._obj;
              this->_invokeInfo.fMask |= 0x4000u;
              this->_invokeInfo.lpVerbW = obj;
            }
            ContextMenu = pContextMenu->InvokeCommand(pContextMenu, (_CMINVOKECOMMANDINFO *)this);
          }
          else
          {
            ContextMenu = -2147467259;
          }
        }
        IUnknown_SetSite(pContextMenu, 0LL);
      }
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spSite);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszVerbW);
    }
    else
    {
      ContextMenu = -2147024882;
    }
    pContextMenu->Release(pContextMenu);
  }
  return (unsigned int)ContextMenu;
}
