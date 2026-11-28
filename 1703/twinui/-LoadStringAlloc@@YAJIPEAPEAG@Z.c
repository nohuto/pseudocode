/*
 * XREFs of ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x1804F3BAC
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4400 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall LoadStringAlloc(unsigned int ppsz, wchar_t **nResId)
{
  unsigned int v3; // edx
  void *v4; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // [rsp+20h] [rbp-228h]
  WCHAR sz[256]; // [rsp+30h] [rbp-218h] BYREF

  *nResId = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2535u, sz, 255) - 1) > 0xFE )
    return 2147942522LL;
  v6 = -1LL;
  do
    ++v6;
  while ( sz[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, sz, v6, v7, nResId);
}
