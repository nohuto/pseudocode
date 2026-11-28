/*
 * XREFs of ??$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180082380
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180025910 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 * Callees:
 *     ??0?$_Ref_count_obj@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180082448 (--0-$_Ref_count_obj@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata>(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax

  v2 = 0LL;
  v3 = operator new(0x28uLL);
  if ( v3 )
    v2 = std::_Ref_count_obj<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata>::_Ref_count_obj<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata>(v3);
  a1[1] = v2;
  *a1 = v2 + 16;
  return a1;
}
