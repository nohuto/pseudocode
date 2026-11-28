/*
 * XREFs of ??$make_shared@VCFileLineTracker@Diagnostics@Microsoft@@AEAPEBG@std@@YA?AV?$shared_ptr@VCFileLineTracker@Diagnostics@Microsoft@@@0@AEAPEBG@Z @ 0x180011328
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x18000EB50 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800116F4 (--0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CFileLineTracker,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  _DWORD *v4; // rbx

  v4 = operator new(0x48uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker(
        (Microsoft::Diagnostics::CFileLineTracker *)(v4 + 4),
        *a2);
  }
  else
  {
    v4 = 0LL;
  }
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
