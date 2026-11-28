/*
 * XREFs of ?MinidumpCallback@CGetProcessDumpActionDef@Diagnostics@Microsoft@@CAHPEAXQEAU_MINIDUMP_CALLBACK_INPUT@@PEAU_MINIDUMP_CALLBACK_OUTPUT@@@Z @ 0x18017FF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::MinidumpCallback(
        _DWORD *a1,
        struct _MINIDUMP_CALLBACK_INPUT *const a2,
        struct _MINIDUMP_CALLBACK_OUTPUT *a3)
{
  __int64 result; // rax

  if ( a2->CallbackType != 5 )
    return 1LL;
  result = 0LL;
  if ( !*a1 )
  {
    a3->MemoryBase = 2147352576LL;
    a3->MemorySize = 1800;
    ++*a1;
    return 1LL;
  }
  a3->MemoryBase = 0LL;
  a3->MemorySize = 0;
  return result;
}
