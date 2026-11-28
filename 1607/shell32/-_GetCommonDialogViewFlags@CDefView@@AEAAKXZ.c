/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800B7E9C
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B27B8 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x1800B69D8 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800B7DCC (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 * Callees:
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD8B0 (-QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  CDesktopBrowser *v1; // rcx
  __int64 (__fastcall *v2)(CDesktopBrowser *__hidden, const struct _GUID *, void **); // rax
  int v3; // eax
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  v1 = (CDesktopBrowser *)*((_QWORD *)this + 69);
  if ( v1 )
  {
    v2 = **(__int64 (__fastcall ***)(CDesktopBrowser *__hidden, const struct _GUID *, void **))v1;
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
