/*
 * XREFs of ??1?$unique_ptr@Usqlite3_api_routines@@U?$default_delete@Usqlite3_api_routines@@@std@@@std@@QEAA@XZ @ 0x18016B008
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$1 @ 0x18016AE1D (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor$1 @ 0x18016B105 (_Microsoft--Diagnostics--EventTranscriptManager--_EventTranscriptManager_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<sqlite3_api_routines>::~unique_ptr<sqlite3_api_routines>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
