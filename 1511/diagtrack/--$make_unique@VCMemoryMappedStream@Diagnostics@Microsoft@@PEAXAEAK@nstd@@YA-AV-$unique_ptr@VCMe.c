/*
 * XREFs of ??$make_unique@VCMemoryMappedStream@Diagnostics@Microsoft@@PEAXAEAK@nstd@@YA?AV?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@$$QEAPEAXAEAK@Z @ 0x18008708C
 * Callers:
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180013EDC (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall nstd::make_unique<Microsoft::Diagnostics::CMemoryMappedStream,void *,unsigned long &>(
        _QWORD *a1,
        __int64 *a2,
        unsigned int *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx

  v6 = operator new(0x28uLL);
  if ( v6 )
  {
    v7 = *a3;
    v8 = *a2;
    *v6 = &Microsoft::Diagnostics::CMemoryMappedStream::`vftable';
    v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
    v6[2] = v8;
    v6[4] = 0LL;
    v6[3] = v7;
  }
  *a1 = v6;
  return a1;
}
