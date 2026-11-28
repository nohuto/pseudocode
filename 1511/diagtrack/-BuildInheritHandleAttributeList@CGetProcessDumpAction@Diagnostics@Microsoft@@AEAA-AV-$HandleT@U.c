/*
 * XREFs of ?BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA?AV?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@3@PEBQEAXK@Z @ 0x1800E5318
 * Callers:
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  const char *v5; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v6; // rdi
  const char *v7; // r9
  const char *v8; // r9
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList[3]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG_PTR Size; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+10h]

  v13 = a2;
  lpAttributeList[1] = (LPPROC_THREAD_ATTRIBUTE_LIST)-2LL;
  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F2,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      v5);
    __debugbreak();
  }
  nstd::make_unique<unsigned char [0]>(lpAttributeList, Size);
  v6 = lpAttributeList[0];
  if ( !InitializeProcThreadAttributeList(lpAttributeList[0], 1u, 0, &Size) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1FA,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      v7);
    __debugbreak();
  }
  lpAttributeList[0] = 0LL;
  *a2 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
  a2[1] = v6;
  if ( !UpdateProcThreadAttribute(v6, 0, 0x20002uLL, a3, 0x10uLL, 0LL, 0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x205,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      v8);
  operator delete[](0LL);
  return a2;
}
