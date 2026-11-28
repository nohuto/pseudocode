/*
 * XREFs of _Microsoft::Diagnostics::CTriggerListener::StartConsumerThreads_::_1_::dtor$0 @ 0x18008D595
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAA@XZ @ 0x1800CAD68 (--1-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::StartConsumerThreads_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 68) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 68) &= ~1u;
    return std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::~vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(*(_QWORD *)(a2 + 88));
  }
  return result;
}
