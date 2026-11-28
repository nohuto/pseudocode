/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180056940
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800518CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x1800556B8 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x18005686C (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 * Callees:
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800507C0 (-QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  CDesktopBrowser *v1; // rcx
  HRESULT (__fastcall *v2)(CDesktopBrowser *, const struct _GUID *, void **); // rax
  HRESULT v3; // eax
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  v1 = (CDesktopBrowser *)*((_QWORD *)this + 69);
  if ( v1 )
  {
    v2 = **(HRESULT (__fastcall ***)(CDesktopBrowser *, const struct _GUID *, void **))v1;
    if ( v2 == CDesktopBrowser::QueryInterface )
      v3 = CDesktopBrowser::QueryInterface(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v5);
    else
      v3 = v2(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v5);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v5 + 64LL))(v5, &v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v6;
}
