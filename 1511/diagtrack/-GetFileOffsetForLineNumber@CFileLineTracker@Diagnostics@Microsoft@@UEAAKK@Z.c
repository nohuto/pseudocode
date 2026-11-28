/*
 * XREFs of ?GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x1800779F0
 * Callers:
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ?FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x180077A84 (-FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileLineTracker::GetFileOffsetForLineNumber(
        Microsoft::Diagnostics::CFileLineTracker *this,
        unsigned int a2)
{
  bool v4; // si
  unsigned int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 10) == -1 )
  {
    Microsoft::Diagnostics::CFileLineTracker::FillBuffer(this);
    *((_DWORD *)this + 10) = 0;
  }
  if ( a2 < *((_DWORD *)this + 10) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      (const char *)0x80070057LL,
      v9);
    __debugbreak();
  }
  v4 = 0;
  while ( *((_DWORD *)this + 10) != a2 )
  {
    v6 = *((_DWORD *)this + 12);
    if ( *((_DWORD *)this + 11) < v6 )
    {
      do
      {
        if ( v4 && ++*((_DWORD *)this + 10) == a2 )
          break;
        v7 = *((unsigned int *)this + 11);
        v8 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = v7 + 1;
        v4 = *(_BYTE *)(v7 + v8) == 10;
      }
      while ( (int)v7 + 1 < v6 );
      if ( *((_DWORD *)this + 11) < v6 )
        continue;
    }
    Microsoft::Diagnostics::CFileLineTracker::FillBuffer(this);
  }
  return (unsigned int)(*((_DWORD *)this + 2) + *((_DWORD *)this + 11));
}
