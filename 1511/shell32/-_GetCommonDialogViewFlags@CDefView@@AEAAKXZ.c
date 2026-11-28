/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180088040
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180086BF8 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180088110 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 * Callees:
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077F20 (-QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  HRESULT (__fastcall ***v1)(CDesktopBrowser *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall *v2)(CDesktopBrowser *, const struct _GUID *, void **); // rdi
  HRESULT v3; // eax
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  v1 = (HRESULT (__fastcall ***)(CDesktopBrowser *, const struct _GUID *, void **))*((_QWORD *)this + 69);
  if ( v1 )
  {
    v2 = **v1;
    if ( v2 == CDesktopBrowser::QueryInterface )
      v3 = CDesktopBrowser::QueryInterface(
             *((CDesktopBrowser **)this + 69),
             &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
             &v5);
    else
      v3 = v2(*((CDesktopBrowser **)this + 69), &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v5);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v5 + 64LL))(v5, &v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v6;
}
