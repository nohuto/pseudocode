/*
 * XREFs of SHExtCoCreateInstanceString @ 0x18010B4E0
 * Callers:
 *     CreateCopyHooks @ 0x18010B554 (CreateCopyHooks.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x18015288C (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x1802ECE0C (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHExtCoCreateInstanceString(const WCHAR *a1, __int64 a2, __int64 a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  result = SHCLSIDFromString(a1, &pclsid);
  if ( result >= 0 )
    return SHExtCoCreateInstance(&pclsid, 0LL, 0x401u, 2, a4, a5);
  return result;
}
