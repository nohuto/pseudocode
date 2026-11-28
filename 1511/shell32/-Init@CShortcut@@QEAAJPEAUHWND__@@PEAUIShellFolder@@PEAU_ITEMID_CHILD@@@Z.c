/*
 * XREFs of ?Init@CShortcut@@QEAAJPEAUHWND__@@PEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x180539650
 * Callers:
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x180539464 (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShortcut::Init(CShortcut *this, HWND a2, struct IShellFolder *a3, struct _ITEMID_CHILD *a4)
{
  HRESULT v7; // esi
  LPBC ppbc; // [rsp+30h] [rbp-38h] BYREF

  *((_QWORD *)this + 9) = a2;
  v7 = CreateBindCtx(0, &ppbc);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, LPBC, GUID *, char *))a3->lpVtbl->BindToObject)(
           a3,
           a4,
           ppbc,
           &GUID_000214f9_0000_0000_c000_000000000046,
           (char *)this + 80);
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v7;
}
