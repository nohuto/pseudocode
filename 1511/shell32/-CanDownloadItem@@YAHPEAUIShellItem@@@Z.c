/*
 * XREFs of ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x180240A80
 * Callers:
 *     ?_Init@CShellExecute@@AEAA?AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z @ 0x180079C74 (-_Init@CShellExecute@@AEAA-AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CanDownloadItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v2; // eax
  unsigned int v3; // ecx
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  SecuritySet = 1077936129;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, BOOL *))lpVtbl->GetAttributes)(
         a1,
         1077936129LL,
         &SecuritySet);
  v3 = 0;
  if ( v2 >= 0 )
    return SecuritySet == 4194305;
  return v3;
}
