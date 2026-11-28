/*
 * XREFs of ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x180163E6C
 * Callers:
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x180163DF4 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x18034C790 (-_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x180163F04 (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetElementPropertyPathFromItem(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  const unsigned __int16 *v4; // rbx
  int v9; // edi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  pv = 0LL;
  if ( !a3 )
    goto LABEL_4;
  CoTaskMemFree(0LL);
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a3->lpVtbl->GetDisplayName)(a3, a4, &pv);
  if ( v9 >= 0 )
  {
    v4 = (const unsigned __int16 *)pv;
LABEL_4:
    v9 = SetElementPropertyPath(a1, a2, v4);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
