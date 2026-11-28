/*
 * XREFs of ??$make_shared@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003EAF0
 * Callers:
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180003C88 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 * Callees:
 *     ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003ECF4 (--0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CTimeSinceOSInstallMetadata,>(_QWORD *a1)
{
  _DWORD *v2; // rdi

  v2 = operator new(0x30uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CTimeSinceOSInstallMetadata>::`vftable';
  if ( v2 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::CTimeSinceOSInstallMetadata((Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *)(v2 + 4));
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
