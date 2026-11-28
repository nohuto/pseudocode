/*
 * XREFs of ??$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800821DC
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180025910 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 * Callees:
 *     ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082260 (--0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata>(_QWORD *a1)
{
  _DWORD *v2; // rbx

  v2 = operator new(0x48uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata((Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *)(v2 + 4));
  }
  else
  {
    v2 = 0LL;
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
