/*
 * XREFs of ??$make_shared@VCLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180067A6C
 * Callers:
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180058AE8 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 * Callees:
 *     ??0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067BF8 (--0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata,>(_QWORD *a1)
{
  _DWORD *v2; // rdi

  v2 = operator new(0x40uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata>::`vftable';
  if ( v2 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata::CLastSuccessfulRefreshTimeMetadata((Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata *)(v2 + 4));
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
