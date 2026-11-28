/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18003D538
 * Callers:
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18003C2C0 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x18003D464 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180040418 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A000 (-QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z @ 0x1800DEE20 (-GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF240 (-QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  CDesktopBrowser *v1; // rcx
  __int64 (__fastcall *v2)(CExplorerBrowser *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v5)(CExplorerBrowser *__hidden, unsigned int *); // rax
  CExplorerBrowser *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0;
  v1 = (CDesktopBrowser *)*((_QWORD *)this + 69);
  if ( v1 )
  {
    v2 = **(__int64 (__fastcall ***)(CExplorerBrowser *__hidden, const struct _GUID *, void **))v1;
    if ( v2 == CDesktopBrowser::QueryInterface )
      Interface = CDesktopBrowser::QueryInterface(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, (void **)&v6);
    else
      Interface = v2 == CExplorerBrowser::QueryInterface
                ? CExplorerBrowser::QueryInterface(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, (void **)&v6)
                : v2(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, (void **)&v6);
    if ( Interface >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, unsigned int *))(*(_QWORD *)v6 + 64LL);
      if ( v5 == CExplorerBrowser::GetViewFlags )
        CExplorerBrowser::GetViewFlags(v6, &v7);
      else
        v5(v6, &v7);
      (*(void (__fastcall **)(CExplorerBrowser *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v7;
}
