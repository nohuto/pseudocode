/*
 * XREFs of ??$make_shared@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastBootTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5534
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B6AE0 (-Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::LastBootTimeMetadata,>(_QWORD *a1)
{
  char *v2; // rsi
  _QWORD *v3; // rbx

  v2 = (char *)operator new(0x30uLL);
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::LastBootTimeMetadata>::`vftable';
  v3 = v2 + 16;
  if ( v2 != (char *)-16LL )
  {
    v2[28] = 0;
    *v3 = &Microsoft::Diagnostics::LastBootTimeMetadata::`vftable';
    *((_QWORD *)v2 + 4) = 0LL;
    *((_DWORD *)v2 + 6) = 17;
    Microsoft::Diagnostics::LastBootTimeMetadata::Update((Microsoft::Diagnostics::LastBootTimeMetadata *)(v2 + 16));
  }
  a1[1] = v2;
  *a1 = v3;
  return a1;
}
