/*
 * XREFs of SHWNetGetResourceInformationAlloc @ 0x1801932A0
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x18016C5F4 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?NetPathExists@@YAHPEBGPEAK@Z @ 0x1802D8B5C (-NetPathExists@@YAHPEBGPEAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1801096B4 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHWNetGetResourceInformationAlloc(LPNETRESOURCEW lpNetResource, _QWORD *a2, DWORD *a3, wchar_t **a4)
{
  DWORD v8; // r14d
  int v9; // ebx
  void *v10; // rdi
  signed int ResourceInformationW; // eax
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 v15; // r9
  signed int v16; // eax
  LPVOID lpBuffer; // [rsp+30h] [rbp-28h] BYREF
  LPWSTR lpSystem; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbBuffer; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v8 = 2096;
  v9 = CTLocalAllocPolicy::Alloc(lpNetResource, 64, 0x830uLL, &lpBuffer);
  if ( v9 >= 0 )
  {
    v10 = lpBuffer;
    cbBuffer = 2096;
    ResourceInformationW = WNetGetResourceInformationW(lpNetResource, lpBuffer, &cbBuffer, &lpSystem);
    v9 = ResourceInformationW;
    if ( ResourceInformationW > 0 )
      v9 = (unsigned __int16)ResourceInformationW | 0x80070000;
    if ( v9 == -2147024662 )
    {
      v9 = CTLocalAllocPolicy::Realloc(v13, v12, v10, cbBuffer, &lpBuffer);
      if ( v9 < 0 )
      {
LABEL_12:
        LocalFree(v10);
        return (unsigned int)v9;
      }
      v10 = lpBuffer;
      v8 = cbBuffer;
      v16 = WNetGetResourceInformationW(lpNetResource, lpBuffer, &cbBuffer, &lpSystem);
      v9 = v16;
      if ( v16 > 0 )
        v9 = (unsigned __int16)v16 | 0x80070000;
    }
    if ( v9 >= 0 )
    {
      if ( a4 && lpSystem )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( lpSystem[v15] );
        v9 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)v13, v12, (char *)lpSystem, v15, 1LL, a4);
      }
      if ( v9 >= 0 )
      {
        *a2 = v10;
        v10 = 0LL;
        *a3 = v8;
      }
    }
    goto LABEL_12;
  }
  return (unsigned int)v9;
}
