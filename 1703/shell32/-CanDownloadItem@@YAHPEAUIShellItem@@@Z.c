/*
 * XREFs of ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x1801E0814
 * Callers:
 *     ?_Init@CShellExecute@@AEAA?AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004B8F8 (-_Init@CShellExecute@@AEAA-AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDownloadItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v2; // eax
  unsigned int v3; // ecx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v5 = 1077936129;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 1077936129LL, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 == 4194305;
  return v3;
}
