/*
 * XREFs of ??$make_shared@VCFileLineTracker@Diagnostics@Microsoft@@AEAPEBG@std@@YA?AV?$shared_ptr@VCFileLineTracker@Diagnostics@Microsoft@@@0@AEAPEBG@Z @ 0x18011EDA4
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180120C30 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x18013279C (--0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CFileLineTracker,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x40uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CFileLineTracker>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker(
      (Microsoft::Diagnostics::CFileLineTracker *)(v4 + 4),
      *a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
