/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x1801440AC
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180142048 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x1801431DC (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  __int64 v1; // rcx
  bool v2; // zf
  unsigned int v3; // ecx
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)GetProviderCLSID(a1, &v5) < 0 )
    return 0;
  v1 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v1 = *(_QWORD *)v5.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v2 = v1 == 0;
  v3 = 1;
  if ( v2 )
    return 0;
  return v3;
}
