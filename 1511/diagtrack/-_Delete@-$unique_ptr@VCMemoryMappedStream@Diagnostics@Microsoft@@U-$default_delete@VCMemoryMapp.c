/*
 * XREFs of ?_Delete@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007E8E0
 * Callers:
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180013EDC (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 *     ?reset@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18007E8B0 (-reset@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapped.c)
 *     ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C4E18 (--1-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMappedStre.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(_QWORD **a1)
{
  _QWORD *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    v1[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)(v1 + 1));
    operator delete(v1);
  }
}
