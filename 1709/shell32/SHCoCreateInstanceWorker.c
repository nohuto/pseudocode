/*
 * XREFs of SHCoCreateInstanceWorker @ 0x180249DD0
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCoCreateInstanceWorker(const WCHAR *a1, struct _GUID *p_pclsid, IUnknown *a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( !a1 )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  result = SHCLSIDFromString(a1, &pclsid);
  p_pclsid = &pclsid;
  if ( result >= 0 )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  return result;
}
