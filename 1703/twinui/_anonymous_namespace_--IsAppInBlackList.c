/*
 * XREFs of _anonymous_namespace_::IsAppInBlackList @ 0x1800B9424
 * Callers:
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z @ 0x180069C40 (-IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV-$shared_ptr@UAppUsageData.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18006A818 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B947C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

char __fastcall anonymous_namespace_::IsAppInBlackList(std::wstring *appIDStr)
{
  const wchar_t **v2; // rbx
  unsigned __int64 _Off; // rax
  unsigned __int64 v4; // rdx

  v2 = (const wchar_t **)AppIdsBlockedFromSuggestedApps;
  while ( 1 )
  {
    _Off = std::char_traits<unsigned short>::length(*v2);
    if ( !(unsigned int)std::wstring::compare(appIDStr, v4, appIDStr->_Mysize, *v2, _Off) )
      break;
    if ( ++v2 == (const wchar_t **)JointResizeAcc::`vftable'{for `CWRLImpWndProc<JointResizeAcc>'} )
      return 0;
  }
  return 1;
}
