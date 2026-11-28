/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18018B2FC
 * Callers:
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x180068D50 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800CA6A8 (-Free@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::Close(ARI::ProcessToken::AutoSysAppId *this)
{
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *attributes; // rcx

  attributes = this->attributes;
  if ( attributes )
  {
    ARI::Free(attributes);
    this->attributes = 0LL;
    this->sysAppId = 0LL;
  }
  return 0LL;
}
