/*
 * XREFs of ?BuildInheritHandleAttributeList@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBA?AUAttributeListAndMemory@123@PEBQEAXK@Z @ 0x18017E460
 * Callers:
 *     ?DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017E634 (-DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAV.c)
 * Callees:
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074F44 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::BuildInheritHandleAttributeList(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  const char *v5; // r9
  void **v6; // rax
  const char *v7; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v8; // rbp
  _PROC_THREAD_ATTRIBUTE_LIST *v9; // rsi
  DWORD LastError; // ebx
  const char *v11; // r9
  void *Block[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG_PTR Size; // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h]

  v16 = a2;
  Block[1] = (void *)-2LL;
  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x238,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      v5);
    __debugbreak();
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v6 = (void **)std::make_unique<unsigned char [0]>(Block, Size);
  std::unique_ptr<unsigned char [0]>::operator=((void **)a2, v6);
  if ( Block[0] )
    operator delete(Block[0]);
  if ( !InitializeProcThreadAttributeList(*(LPPROC_THREAD_ATTRIBUTE_LIST *)a2, 1u, 0, &Size) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x242,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      v7);
    __debugbreak();
  }
  v8 = *(_PROC_THREAD_ATTRIBUTE_LIST **)a2;
  v9 = *(_PROC_THREAD_ATTRIBUTE_LIST **)(a2 + 8);
  if ( v9 )
  {
    LastError = GetLastError();
    DeleteProcThreadAttributeList(v9);
    SetLastError(LastError);
  }
  *(_QWORD *)(a2 + 8) = v8;
  if ( !UpdateProcThreadAttribute(v8, 0, 0x20002uLL, a3, 0x10uLL, 0LL, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x24E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      v11);
    __debugbreak();
  }
  return a2;
}
