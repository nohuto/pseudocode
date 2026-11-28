/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800BCF60
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800AE490 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800BD074 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(CBrowserRegistryCache *this)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  char *v2; // rdi
  const WCHAR *v4; // rbp
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // al
  int v9; // r14d
  int v10; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-F8h]
  LPVOID pv; // [rsp+40h] [rbp-D8h] BYREF
  char *v13; // [rsp+48h] [rbp-D0h] BYREF
  unsigned __int16 v14[2][39]; // [rsp+50h] [rbp-C8h] BYREF

  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(&g_BrowserRegistryCache, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    v13 = 0LL;
    v2 = 0LL;
    CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
    if ( qword_18070C4C8 == 1 )
    {
      pv = 0LL;
      v4 = *(const WCHAR **)::pv;
      CoTaskMemFree(0LL);
      v5 = -1LL;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                        (unsigned __int16 (*)[2][39])v14,
                                        (unsigned __int16 **)&pv);
      v8 = 1;
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        v9 = 0;
        do
        {
          v7 = v9;
          if ( (unsigned __int64)v9 >= 2 )
            break;
          v8 = CompareStringOrdinal(v14[v9], -1, &v4[39 * v9 + 260], -1, 1) == 2;
          ++v9;
        }
        while ( v8 );
      }
      if ( DefaultBrowserProgIdsAndAppId == -2147024894 )
        DefaultBrowserProgIdsAndAppId = 0;
      if ( DefaultBrowserProgIdsAndAppId >= 0 && !v8 )
      {
        do
          ++v5;
        while ( v4[v5] );
        v10 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v4, v5, bIgnoreCase, &v13);
        v2 = v13;
        DefaultBrowserProgIdsAndAppId = v10;
      }
      CoTaskMemFree(pv);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    if ( v2 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc,
                           v2,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0) )
      {
        return (unsigned int)-2147483638;
      }
      else
      {
        CoTaskMemFree(v2);
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
