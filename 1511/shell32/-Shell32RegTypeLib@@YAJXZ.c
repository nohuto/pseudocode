/*
 * XREFs of ?Shell32RegTypeLib@@YAJXZ @ 0x18026BF24
 * Callers:
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UnregisterTypeLibrary@@YAHPEBU_GUID@@@Z @ 0x18026BFD8 (-UnregisterTypeLibrary@@YAHPEBU_GUID@@@Z.c)
 */

__int64 Shell32RegTypeLib(void)
{
  const struct _GUID *v0; // rcx
  HRESULT v1; // esi
  ITypeLib *pptlib; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  v1 = LoadTypeLib(Filename, &pptlib);
  if ( v1 >= 0 )
  {
    UnregisterTypeLibrary(v0);
    v1 = RegisterTypeLib(pptlib, Filename, 0LL);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v1;
}
