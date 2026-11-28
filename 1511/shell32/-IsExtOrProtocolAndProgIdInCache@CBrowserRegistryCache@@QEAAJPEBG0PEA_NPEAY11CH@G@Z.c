/*
 * XREFs of ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1803F8AC8
 * Callers:
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x18028AE74 (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18028DE40 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800BD074 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
        CBrowserRegistryCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4,
        unsigned __int16 (*a5)[2][39])
{
  int v5; // ebx
  int v9; // ecx
  unsigned __int16 *v10; // r10
  int v11; // edi
  LPCWCH *v12; // rsi
  __int64 v13; // r14
  int v14; // esi
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rax

  v5 = 0;
  *a4 = 0;
  if ( a5 )
  {
    v9 = 0;
    v10 = (unsigned __int16 *)a5;
    do
    {
      ++v9;
      *v10 = 0;
      v10 += 39;
    }
    while ( (unsigned __int64)v9 < 2 );
  }
  v11 = 0;
  v12 = (LPCWCH *)&c_rgszBrowserExts;
  do
  {
    if ( CompareStringOrdinal(a2, -1, *v12, -1, 1) == 2 )
      break;
    ++v11;
    ++v12;
  }
  while ( (unsigned __int64)v11 < 2 );
  v13 = v11;
  if ( (unsigned __int64)v11 >= 2 )
    v14 = -2147024809;
  else
    v14 = CBrowserRegistryCache::EnsureCache(&g_BrowserRegistryCache, 0);
  if ( v14 >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    v15 = 0LL;
    if ( qword_18070C4C8 )
    {
      v16 = 78 * v13;
      while ( CompareStringOrdinal(a3, -1, (LPCWCH)(*((_QWORD *)pv + v15) + v16 + 520), -1, 1) != 2 )
      {
        if ( ++v15 >= (unsigned __int64)qword_18070C4C8 )
          goto LABEL_19;
      }
      *a4 = 1;
      if ( a5 )
      {
        v17 = 0LL;
        do
        {
          StringCchCopyW((char *)(*a5)[v17], 39LL, (char *)(78 * v17 + *((_QWORD *)pv + v15) + 520LL));
          v17 = ++v5;
        }
        while ( (unsigned __int64)v5 < 2 );
      }
    }
LABEL_19:
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)v14;
}
