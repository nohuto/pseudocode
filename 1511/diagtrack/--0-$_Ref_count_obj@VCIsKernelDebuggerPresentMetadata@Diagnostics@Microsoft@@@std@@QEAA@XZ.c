/*
 * XREFs of ??0?$_Ref_count_obj@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180082448
 * Callers:
 *     ??$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082380 (--$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     ?Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180066950 (-Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata>::_Ref_count_obj<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata>(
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
    *(_QWORD *)v2 = &Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::`vftable';
    *(_BYTE *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 8) = 13;
    Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Update((Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata *)v2);
  }
  return a1;
}
