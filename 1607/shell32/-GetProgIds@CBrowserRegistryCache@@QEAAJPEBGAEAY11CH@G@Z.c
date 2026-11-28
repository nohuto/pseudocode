/*
 * XREFs of ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x18041C260
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z @ 0x18041C350 (-IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CBrowserRegistryCache::GetProgIds(
        CBrowserRegistryCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int v5; // ebx
  char v6; // di
  unsigned __int64 v7; // rsi
  const WCHAR *v8; // rbp
  int v9; // edi
  int v10; // eax

  v5 = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( v5 >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    v6 = 0;
    v7 = 0LL;
    while ( v5 >= 0 )
    {
      if ( v7 < qword_1806BD4F8 )
      {
        v8 = (const WCHAR *)*((_QWORD *)qword_1806BD4F0 + v7);
        if ( CompareStringOrdinal(a2, -1, v8, -1, 1) == 2 )
        {
          v9 = 0;
          do
          {
            if ( (unsigned __int64)v9 >= 2 )
              break;
            v10 = StringCchCopyW((char *)(*a3)[v9], 39LL, (char *)&v8[39 * v9 + 260]);
            ++v9;
            v5 = v10;
          }
          while ( v10 >= 0 );
          v6 = 1;
        }
        ++v7;
        if ( !v6 )
          continue;
      }
      if ( v5 >= 0 && !v6 )
        v5 = -2147024894;
      break;
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)v5;
}
