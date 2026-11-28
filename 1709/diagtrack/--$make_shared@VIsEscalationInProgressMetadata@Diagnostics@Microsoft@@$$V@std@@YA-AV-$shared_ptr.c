/*
 * XREFs of ??$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B530C
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B6E30 (-Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

Microsoft::Diagnostics::IsEscalationInProgressMetadata **__fastcall std::make_shared<Microsoft::Diagnostics::IsEscalationInProgressMetadata,>(
        Microsoft::Diagnostics::IsEscalationInProgressMetadata **a1)
{
  _DWORD *v2; // rsi
  Microsoft::Diagnostics::IsEscalationInProgressMetadata *v3; // rbx
  Microsoft::Diagnostics::IsEscalationInProgressMetadata **result; // rax

  v2 = operator new(0x28uLL);
  v2[2] = 1;
  v3 = (Microsoft::Diagnostics::IsEscalationInProgressMetadata *)(v2 + 4);
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  if ( v2 != (_DWORD *)-16LL )
  {
    *((_BYTE *)v2 + 28) = 0;
    *(_QWORD *)v3 = &Microsoft::Diagnostics::IsEscalationInProgressMetadata::`vftable';
    *((_BYTE *)v2 + 32) = 0;
    v2[6] = 13;
    Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update(v3);
  }
  a1[1] = (Microsoft::Diagnostics::IsEscalationInProgressMetadata *)v2;
  result = a1;
  *a1 = v3;
  return result;
}
