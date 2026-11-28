/*
 * XREFs of ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18010492C
 * Callers:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x180105CC0 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804D04E4 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180085E30 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1801052A4 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x1801052FC (-_IsUpToDate@CachedShellState@@AEAAHXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x180105328 (-Destroy@CachedShellState@@QEAAXXZ.c)
 */

struct CachedShellState *__fastcall CachedShellState::Get(int *a1)
{
  CachedShellState *v1; // rdi
  CachedShellState *v3; // rbx
  CachedShellState *v5; // rcx

  *a1 = 0;
  v1 = g_pcssCache;
  do
  {
    v3 = v1;
    if ( !v1 || *(_DWORD *)v1 != SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED) )
    {
      ReleaseSRWLockShared(&g_srwCachedShellState);
      AcquireSRWLockExclusive(&g_srwCachedShellState);
      if ( g_pcssCache )
      {
        if ( (unsigned int)CachedShellState::_IsUpToDate(g_pcssCache) )
        {
          v3 = g_pcssCache;
LABEL_9:
          ReleaseSRWLockExclusive(&g_srwCachedShellState);
          AcquireSRWLockShared(&g_srwCachedShellState);
          goto LABEL_4;
        }
        v5 = g_pcssCache;
        if ( g_pcssCache )
        {
          g_pcssCache = 0LL;
          CachedShellState::Destroy(v5);
        }
      }
      g_pcssCache = CachedShellState::Create(a1);
      v3 = g_pcssCache;
      if ( !g_pcssCache )
      {
        v3 = (CachedShellState *)&CachedShellState::s_cssDefault;
        if ( !qword_1806BD4A8
          || !(unsigned int)CachedShellState::_IsUpToDate((CachedShellState *)&CachedShellState::s_cssDefault) )
        {
          qword_1806BD4A8 = (__int64)&CachedShellState::s_rssDefault;
          CachedShellState::_UpdateSettings((CachedShellState *)&CachedShellState::s_cssDefault);
        }
      }
      goto LABEL_9;
    }
LABEL_4:
    if ( v3 == (CachedShellState *)&CachedShellState::s_cssDefault )
      break;
    v1 = g_pcssCache;
  }
  while ( v3 != g_pcssCache );
  return v3;
}
