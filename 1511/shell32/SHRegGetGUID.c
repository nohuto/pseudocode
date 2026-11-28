/*
 * XREFs of SHRegGetGUID @ 0x18001A4E8
 * Callers:
 *     ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18001A4B0 (-CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

HRESULT __fastcall SHRegGetGUID(int a1, int a2, int a3, CLSID *a4)
{
  HRESULT result; // eax
  OLECHAR sz; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v10[78]; // [rsp+32h] [rbp-86h] BYREF

  sz = 0;
  memset_0(v10, 0, 0x4CuLL);
  result = SHRegGetStringExW(a1, a2, a3, 2, (__int64)&sz, 39);
  if ( result >= 0 )
    return CLSIDFromString(&sz, a4);
  return result;
}
