/*
 * XREFs of ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x180095D54
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$make_pair@AEAPEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@YA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEAPEBD$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180020ACC (--$make_pair@AEAPEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$.c)
 *     ?push_back@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x18002787C (-push_back@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x1800813C0 (-DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const char *a2,
        void *a3)
{
  const char *v4; // r9
  _QWORD *v5; // rax
  HANDLE v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const char *v10; // [rsp+58h] [rbp+10h] BYREF
  void *v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = a2;
  v6[1] = (HANDLE)-2LL;
  v11 = 0LL;
  if ( !Microsoft::Diagnostics::UtcWatchdog::DuplicateThreadHandle(this, a3, &v11) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v4);
    __debugbreak();
  }
  v6[0] = v11;
  v5 = std::make_pair<char const * &,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
         &v7,
         (__int64)&v10,
         (__int64)v6);
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
    (__int64)this + 208,
    (__int64)v5);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (unsigned __int64)v6[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6[0]);
}
