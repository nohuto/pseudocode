/*
 * XREFs of ??0?$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800DCAB4
 * Callers:
 *     ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800DC49C (--$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCServiceSta.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790 (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CServiceStatusFilter>::_Ref_count_obj<Microsoft::Diagnostics::CServiceStatusFilter>(
        __int64 a1)
{
  __int64 v2; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CServiceStatusFilter>::`vftable';
  v2 = a1 + 16;
  if ( a1 != -16 )
  {
    Microsoft::Diagnostics::IFilter::IFilter((Microsoft::Diagnostics::IFilter *)(a1 + 16));
    *(_QWORD *)v2 = &Microsoft::Diagnostics::CServiceStatusFilter::`vftable';
    *(_QWORD *)(v2 + 80) = 7LL;
    *(_QWORD *)(v2 + 72) = 0LL;
    *(_WORD *)(v2 + 56) = 0;
    *(_WORD *)(v2 + 88) = 0;
  }
  return a1;
}
