/*
 * XREFs of ??$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003EA54
 * Callers:
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180003C88 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 * Callees:
 *     ?Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003EC10 (-Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata,>(_QWORD *a1)
{
  char *v2; // rsi
  _QWORD *v3; // rbx

  v2 = (char *)operator new(0x28uLL);
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata>::`vftable';
  v3 = v2 + 16;
  if ( v2 != (char *)-16LL )
  {
    v2[28] = 0;
    *v3 = &Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::`vftable';
    v2[32] = 0;
    *((_DWORD *)v2 + 6) = 13;
    Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Update((Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata *)(v2 + 16));
  }
  a1[1] = v2;
  *a1 = v3;
  return a1;
}
