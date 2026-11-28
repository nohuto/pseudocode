/*
 * XREFs of _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$1 @ 0x1800E5454
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800E52BC (--1-$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  void **result; // rax

  result = (void **)(*(_DWORD *)(a2 + 64) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::~HandleT<HeapAllocatedProcThreadAttributeListTraits>(*(_QWORD **)(a2 + 120));
  }
  return result;
}
