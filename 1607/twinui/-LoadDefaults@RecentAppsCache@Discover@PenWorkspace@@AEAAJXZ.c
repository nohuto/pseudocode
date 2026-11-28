/*
 * XREFs of ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180456B1C
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x1801003C0 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetCurTime @ 0x1801A5378 (_anonymous_namespace_--GetCurTime.c)
 *     ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z @ 0x180456C80 (-PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadDefaults(PenWorkspace::Discover::RecentAppsCache *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME FileTime; // [rsp+38h] [rbp+10h] BYREF

  anonymous_namespace_::GetCurTime(&FileTime);
  v2 = PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
         this,
         L"Microsoft.Getstarted_8wekyb3d8bbwe!App",
         &FileTime);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 542LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
         this,
         L"Microsoft.Windows.Photos_8wekyb3d8bbwe!App",
         &FileTime);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 543LL;
    goto LABEL_3;
  }
  v2 = PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
         this,
         L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
         &FileTime);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 544LL;
    goto LABEL_3;
  }
  v2 = PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
         this,
         L"Microsoft.WindowsMaps_8wekyb3d8bbwe!App",
         &FileTime);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 545LL;
    goto LABEL_3;
  }
  v6 = PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
         this,
         L"Microsoft.Office.OneNote_8wekyb3d8bbwe!microsoft.onenoteim",
         &FileTime);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x222,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
