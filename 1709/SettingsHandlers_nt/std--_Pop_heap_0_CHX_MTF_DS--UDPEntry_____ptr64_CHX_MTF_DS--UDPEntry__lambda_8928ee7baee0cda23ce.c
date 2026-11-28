/*
 * XREFs of std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180232600
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180232D78 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x1800EA8E8 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x18023141C (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7bae.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        _DWORD *a1,
        __int64 a2)
{
  void *v4[16]; // [rsp+40h] [rbp-A8h] BYREF

  CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v4, a2 - 120);
  CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a2 - 120), a1);
  std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
    (__int64)a1,
    0LL,
    (a2 - (__int64)a1 - 120) / 120 + a2 - (_QWORD)a1 - 120,
    (__int64)v4);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v4);
}
