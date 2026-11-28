/*
 * XREFs of SHWNetGetResourceInformationAlloc @ 0x180235060
 * Callers:
 *     ?NetPathExists@@YAHPEBGPEAK@Z @ 0x1802290E4 (-NetPathExists@@YAHPEBGPEAK@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x180345254 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180346300 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18009406C (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SHWNetGetResourceInformationAlloc(
        LPNETRESOURCEW lpNetResource,
        _QWORD *a2,
        DWORD *a3,
        STRSAFE_LPWSTR *a4)
{
  DWORD v8; // r14d
  int v9; // ebx
  void *v10; // rdi
  signed int ResourceInformationW; // eax
  __int64 v12; // rdx
  void *v13; // rcx
  signed int v14; // eax
  unsigned __int64 v15; // r9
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
LABEL_18:
        LocalFree(v10);
        return (unsigned int)v9;
      }
      v10 = lpBuffer;
      v8 = cbBuffer;
      v14 = WNetGetResourceInformationW(lpNetResource, lpBuffer, &cbBuffer, &lpSystem);
      v9 = v14;
      if ( v14 > 0 )
        v9 = (unsigned __int16)v14 | 0x80070000;
    }
    if ( v9 >= 0 )
    {
      if ( a4 && lpSystem )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( lpSystem[v15] );
        v9 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)v13, v12, lpSystem, v15, 1LL, a4);
      }
      if ( v9 >= 0 )
      {
        *a2 = v10;
        v10 = 0LL;
        *a3 = v8;
      }
    }
    goto LABEL_18;
  }
  return (unsigned int)v9;
}
