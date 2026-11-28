/*
 * XREFs of ??$make_shared@VCETWConsumer@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWConsumer@Diagnostics@Microsoft@@@0@XZ @ 0x18006CD90
 * Callers:
 *     ?CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006CD00 (-CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 * Callees:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D6F0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWConsumer>(_QWORD *a1)
{
  _DWORD *v2; // rbx

  v2 = operator new(0x418uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CETWConsumer::CETWConsumer((Microsoft::Diagnostics::CETWConsumer *)(v2 + 4));
  }
  else
  {
    v2 = 0LL;
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
