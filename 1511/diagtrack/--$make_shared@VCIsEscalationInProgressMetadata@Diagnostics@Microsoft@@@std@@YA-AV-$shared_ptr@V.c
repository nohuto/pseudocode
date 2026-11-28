/*
 * XREFs of ??$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082534
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180025910 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 * Callees:
 *     ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180066860 (-Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CIsEscalationInProgressMetadata>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  Microsoft::Diagnostics::CIsEscalationInProgressMetadata *v4; // rcx

  v2 = operator new(0x28uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`vftable';
    v4 = (Microsoft::Diagnostics::CIsEscalationInProgressMetadata *)(v2 + 4);
    if ( v2 != (_DWORD *)-16LL )
    {
      *((_BYTE *)v2 + 28) = 0;
      *(_QWORD *)v4 = &Microsoft::Diagnostics::CIsEscalationInProgressMetadata::`vftable';
      *((_BYTE *)v2 + 32) = 0;
      v2[6] = 13;
      Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update(v4);
    }
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 4;
  return a1;
}
