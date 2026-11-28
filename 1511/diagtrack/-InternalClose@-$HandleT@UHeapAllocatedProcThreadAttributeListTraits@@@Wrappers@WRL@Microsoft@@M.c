/*
 * XREFs of ?InternalClose@?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800E69F0
 * Callers:
 *     ??1?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800E52BC (--1-$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(
        __int64 a1)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v1; // rbx

  v1 = *(_PROC_THREAD_ATTRIBUTE_LIST **)(a1 + 8);
  DeleteProcThreadAttributeList(v1);
  operator delete[](v1);
  return 1;
}
