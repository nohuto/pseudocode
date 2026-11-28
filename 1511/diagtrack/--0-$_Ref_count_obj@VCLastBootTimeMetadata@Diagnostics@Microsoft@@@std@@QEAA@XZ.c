/*
 * XREFs of ??0?$_Ref_count_obj@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800823E0
 * Callers:
 *     ??$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082320 (--$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCLastBootT.c)
 * Callees:
 *     ?Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800824B0 (-Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>(
        __int64 a1)
{
  __int64 v2; // rcx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`vftable';
  v2 = a1 + 16;
  if ( v2 )
  {
    *(_BYTE *)(v2 + 12) = 0;
    *(_QWORD *)v2 = &Microsoft::Diagnostics::CLastBootTimeMetadata::`vftable';
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_DWORD *)(v2 + 8) = 17;
    Microsoft::Diagnostics::CLastBootTimeMetadata::Update((Microsoft::Diagnostics::CLastBootTimeMetadata *)v2);
  }
  return a1;
}
