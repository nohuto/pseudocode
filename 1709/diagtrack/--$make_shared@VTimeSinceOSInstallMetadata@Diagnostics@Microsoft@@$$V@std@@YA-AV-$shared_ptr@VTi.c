/*
 * XREFs of ??$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5B5C
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B790C (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TimeSinceOSInstallMetadata,>(_QWORD *a1)
{
  _DWORD *v2; // rdi

  v2 = operator new(0x30uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::LastBootTimeMetadata>::`vftable';
  if ( v2 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata((Microsoft::Diagnostics::TimeSinceOSInstallMetadata *)(v2 + 4));
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
