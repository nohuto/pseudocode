/*
 * XREFs of ??$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180072710
 * Callers:
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180058AE8 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 * Callees:
 *     ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800727A0 (-Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

Microsoft::Diagnostics::CIsEscalationInProgressMetadata **__fastcall std::make_shared<Microsoft::Diagnostics::CIsEscalationInProgressMetadata,>(
        Microsoft::Diagnostics::CIsEscalationInProgressMetadata **a1)
{
  _DWORD *v2; // rsi
  Microsoft::Diagnostics::CIsEscalationInProgressMetadata *v3; // rbx
  Microsoft::Diagnostics::CIsEscalationInProgressMetadata **result; // rax

  v2 = operator new(0x28uLL);
  v2[2] = 1;
  v3 = (Microsoft::Diagnostics::CIsEscalationInProgressMetadata *)(v2 + 4);
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CIsEscalationInProgressMetadata>::`vftable';
  if ( v2 != (_DWORD *)-16LL )
  {
    *((_BYTE *)v2 + 28) = 0;
    *(_QWORD *)v3 = &Microsoft::Diagnostics::CIsEscalationInProgressMetadata::`vftable';
    *((_BYTE *)v2 + 32) = 0;
    v2[6] = 13;
    Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update(v3);
  }
  a1[1] = (Microsoft::Diagnostics::CIsEscalationInProgressMetadata *)v2;
  result = a1;
  *a1 = v3;
  return result;
}
