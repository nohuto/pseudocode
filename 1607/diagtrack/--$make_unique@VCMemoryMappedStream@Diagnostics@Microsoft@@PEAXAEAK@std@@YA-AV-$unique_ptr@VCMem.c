/*
 * XREFs of ??$make_unique@VCMemoryMappedStream@Diagnostics@Microsoft@@PEAXAEAK@std@@YA?AV?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@0@$$QEAPEAXAEAK@Z @ 0x18009E940
 * Callers:
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800A0338 (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CMemoryMappedStream,void *,unsigned long &>(
        _QWORD *a1,
        __int64 *a2,
        unsigned int *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v9; // [rsp+40h] [rbp+8h]

  v9 = operator new(0x20uLL);
  v6 = *a3;
  v7 = *a2;
  *v9 = &Microsoft::Diagnostics::CMemoryMappedStream::`vftable';
  v9[1] = v7;
  v9[3] = 0LL;
  v9[2] = v6;
  *a1 = v9;
  return a1;
}
