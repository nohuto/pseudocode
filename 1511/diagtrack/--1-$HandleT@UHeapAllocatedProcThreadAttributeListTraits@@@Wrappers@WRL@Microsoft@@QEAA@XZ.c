/*
 * XREFs of ??1?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800E52BC
 * Callers:
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$1 @ 0x1800E5454 (_Microsoft--Diagnostics--CGetProcessDumpAction--BuildInheritHandleAttributeList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$2 @ 0x1800E6175 (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalClose@?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800E69F0 (-InternalClose@-$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@M.c)
 */

void **__fastcall Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::~HandleT<HeapAllocatedProcThreadAttributeListTraits>(
        _QWORD *a1)
{
  bool v1; // zf
  void **result; // rax
  int LastError; // eax

  v1 = a1[1] == 0LL;
  result = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
  if ( !v1 )
  {
    result = (void **)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose();
    if ( !(_BYTE)result )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    a1[1] = 0LL;
  }
  return result;
}
