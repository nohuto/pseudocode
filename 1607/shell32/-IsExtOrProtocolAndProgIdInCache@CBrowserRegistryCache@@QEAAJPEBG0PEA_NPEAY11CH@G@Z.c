/*
 * XREFs of ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18041C4A4
 * Callers:
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x1802EFE5C (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802F3AA0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
  CBrowserRegistryCache *v13; // rcx
  __int64 v14; // r14
  int v15; // esi
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rax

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
  v14 = v11;
  if ( (unsigned __int64)v11 >= 2 )
    v15 = -2147024809;
  else
    v15 = CBrowserRegistryCache::EnsureCache(v13, 0);
  if ( v15 >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    v16 = 0LL;
    if ( qword_1806BD4F8 )
    {
      v17 = 78 * v14;
      while ( CompareStringOrdinal(a3, -1, (LPCWCH)(*((_QWORD *)qword_1806BD4F0 + v16) + v17 + 520), -1, 1) != 2 )
      {
        if ( ++v16 >= (unsigned __int64)qword_1806BD4F8 )
          goto LABEL_19;
      }
      *a4 = 1;
      if ( a5 )
      {
        v18 = 0LL;
        do
        {
          StringCchCopyW((char *)(*a5)[v18], 39LL, (char *)(78 * v18 + *((_QWORD *)qword_1806BD4F0 + v16) + 520LL));
          v18 = ++v5;
        }
        while ( (unsigned __int64)v5 < 2 );
      }
    }
LABEL_19:
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)v15;
}
