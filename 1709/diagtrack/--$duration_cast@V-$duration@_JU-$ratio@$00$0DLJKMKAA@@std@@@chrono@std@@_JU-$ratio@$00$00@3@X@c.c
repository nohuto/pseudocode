/*
 * XREFs of ??$duration_cast@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@_JU?$ratio@$00$00@3@X@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@AEBV?$duration@_JU?$ratio@$00$00@std@@@01@@Z @ 0x180020328
 * Callers:
 *     ??$?0_JU?$ratio@$00$00@std@@X@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180019FF8 (--$-0_JU-$ratio@$00$00@std@@X@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV-$.c)
 * Callees:
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800955D4 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 */

_QWORD *__fastcall std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1>,void>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // [rsp+50h] [rbp-78h] BYREF
  __int64 *v4; // [rsp+88h] [rbp-40h]
  __int64 v5; // [rsp+90h] [rbp-38h]
  _BYTE v6[8]; // [rsp+A8h] [rbp-20h] BYREF

  v3 = 1000000000LL * *a2;
  v4 = (__int64 *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
                    v6,
                    &v3);
  v5 = *v4;
  *a1 = v5;
  return a1;
}
