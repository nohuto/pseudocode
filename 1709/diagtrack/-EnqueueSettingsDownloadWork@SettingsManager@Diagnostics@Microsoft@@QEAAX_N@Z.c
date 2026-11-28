/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A383C
 * Callers:
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800A30F4 (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     std::_Func_impl__lambda_025503fb0c7186f581baa85053a0ceeb__std::allocator_int__void_::_Do_call @ 0x1800CDD20 (std--_Func_impl__lambda_025503fb0c7186f581baa85053a0ceeb__std--allocator_int__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18008E848 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2)
{
  __int128 v2; // [rsp+20h] [rbp-78h]
  __int64 (__fastcall **v3)(); // [rsp+40h] [rbp-58h] BYREF
  __int128 v4; // [rsp+48h] [rbp-50h]
  __int64 (__fastcall ***v5)(); // [rsp+78h] [rbp-20h]

  *(_QWORD *)&v2 = this;
  BYTE8(v2) = a2;
  v3 = off_1801B3A28;
  v4 = v2;
  v5 = &v3;
  Microsoft::Diagnostics::TpSerialWork::Submit(
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 984),
    (__int64)&v3);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v3);
}
