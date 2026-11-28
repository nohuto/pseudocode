/*
 * XREFs of ?MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180068CEC
 * Callers:
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z @ 0x180069C40 (-IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV-$shared_ptr@UAppUsageData.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18006A818 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B947C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

char __fastcall PenWorkspace::Discover::RecentAppsCache::MatchesStickyNote(
        PenWorkspace::Discover::RecentAppsCache *this,
        std::wstring *appId)
{
  wchar_t *pszStringData; // rax
  char v3; // di
  wchar_t *v5; // rbx
  unsigned __int64 _Off; // rax
  unsigned __int64 v7; // rdx

  pszStringData = this->_stickyNotesAppId._pszStringData;
  v3 = 0;
  if ( pszStringData && *pszStringData )
  {
    v5 = this->_stickyNotesAppId._pszStringData;
    _Off = std::char_traits<unsigned short>::length(v5);
    return std::wstring::compare(appId, v7, appId->_Mysize, v5, _Off) == 0;
  }
  return v3;
}
