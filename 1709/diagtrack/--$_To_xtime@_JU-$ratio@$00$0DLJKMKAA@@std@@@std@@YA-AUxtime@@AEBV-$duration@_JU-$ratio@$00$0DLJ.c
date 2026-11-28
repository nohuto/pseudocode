/*
 * XREFs of ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x18001F17C
 * Callers:
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_2459e5a9b5dd1d02dd358afe35b91763___ @ 0x180020C04 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___ @ 0x1800A1D24 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration_ea_1800A1D24.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$?0_JU?$ratio@$00$00@std@@X@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180019FF8 (--$-0_JU-$ratio@$00$00@std@@X@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV-$.c)
 *     ??$?0_JU?$ratio@$00$0JIJGIA@@std@@X@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@12@@Z @ 0x18001A040 (--$-0_JU-$ratio@$00$0JIJGIA@@std@@X@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@.c)
 *     ??$?N_JU?$ratio@$00$0DLJKMKAA@@std@@_JU01@@chrono@std@@YA_NAEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@0@Z @ 0x18001A238 (--$-N_JU-$ratio@$00$0DLJKMKAA@@std@@_JU01@@chrono@std@@YA_NAEBV-$duration@_JU-$ratio@$00$0DLJKMK.c)
 *     ??$duration_cast@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@_JU?$ratio@$00$0DLJKMKAA@@3@X@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$00@std@@@01@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@@Z @ 0x1800201A8 (--$duration_cast@V-$duration@_JU-$ratio@$00$00@std@@@chrono@std@@_JU-$ratio@$00$0DLJKMKAA@@3@X@c.c)
 *     ??$duration_cast@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@_JU?$ratio@$00$0DLJKMKAA@@3@X@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@AEBV201@@Z @ 0x1800204AC (--$duration_cast@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@_JU-$ratio@$00$0DLJKMKA.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800955D4 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?now@system_clock@chrono@std@@SA?AV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@23@XZ @ 0x18009769C (-now@system_clock@chrono@std@@SA-AV-$time_point@Usystem_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?time_since_epoch@?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@QEBA?AV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@XZ @ 0x1800976B8 (-time_since_epoch@-$time_point@Usystem_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0JIJGIA@@std.c)
 */

_OWORD *__fastcall std::_To_xtime<__int64,std::ratio<1,1000000000>>(_OWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h] BYREF
  __int64 v7; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v8; // [rsp+38h] [rbp-70h]
  __int64 *v9; // [rsp+40h] [rbp-68h]
  __int64 v10; // [rsp+48h] [rbp-60h]
  __int64 v11; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v15[8]; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+80h] [rbp-28h] BYREF
  __int128 v17; // [rsp+88h] [rbp-20h]

  v6 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    &v7,
    &v6);
  if ( std::chrono::operator<=<__int64,std::ratio<1,1000000000>,__int64,std::ratio<1,1000000000>>(a2, &v7) )
  {
    *(_QWORD *)&v17 = 0LL;
    DWORD2(v17) = 0;
  }
  else
  {
    v2 = std::chrono::system_clock::now(v13);
    v3 = std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>::time_since_epoch(
           v2,
           v14);
    std::chrono::duration<__int64,std::ratio<1,1000000000>>::duration<__int64,std::ratio<1,1000000000>>(&v5, v3);
    v8 = (_QWORD *)std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1000000000>,void>(
                     v15,
                     a2);
    v5 += *v8;
    v9 = (__int64 *)std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1>>,__int64,std::ratio<1,1000000000>,void>(
                      v16,
                      &v5);
    v10 = *v9;
    *(_QWORD *)&v17 = v10;
    v11 = v10;
    std::chrono::duration<__int64,std::ratio<1,1000000000>>::duration<__int64,std::ratio<1,1000000000>>(
      v12,
      (__int64)&v11);
    v5 -= v12[0];
    v12[1] = v5;
    DWORD2(v17) = v5;
  }
  *a1 = v17;
  return a1;
}
