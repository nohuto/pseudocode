/*
 * XREFs of std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x1800276A8
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027B84 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x1800274AC (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_cefff0f366.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x1800EA8E8 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // rdi
  _BYTE v6[128]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = (a2 - a1) / 120;
  v4 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v5 = a1 + 120 * (v3 / 2);
    do
    {
      v5 -= 120LL;
      --v4;
      CHX_MTF_DS::UDPEntry::UDPEntry(v6, v5);
      std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        a1,
        v4,
        v3,
        (__int64)v6);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v6);
    }
    while ( v4 > 0 );
  }
}
