/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804B3DA0
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B2950 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804B2A7C (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_5 @ 0x1804B256C (BindCtx_RegisterUIWindow_5.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804B37D4 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 */

__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(__int64 a1, __int64 *a2, EdpHelpers *a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rbx
  void **v10; // rax
  __int64 v11; // r9
  IUnknown *v13; // [rsp+30h] [rbp-48h] BYREF
  LPBC v14; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF

  v8 = BindCtx_RegisterUIWindow_5(a1, (__int64)a3, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, LPBC, const GUID *, GUID *, IUnknown **))(*a2 + 24))(
           a2,
           v14,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046,
           &v13);
    if ( v8 >= 0 )
    {
      pv = 0LL;
      v9 = *a2;
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
      (*(void (__fastcall **)(__int64 *, _QWORD, void **))(v9 + 40))(a2, 0LL, v10);
      v8 = CSendToMenu::_DoDragDrop(a1, a3, v13, v11, a4, (struct IDataObject *)pv);
      ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
      if ( pv )
        CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(LPBC))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)v8;
}
