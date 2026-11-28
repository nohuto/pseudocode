/*
 * XREFs of std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x18012592C
 * Callers:
 *     std::_Sort_heap_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x180125C84 (std--_Sort_heap_CHX_MTF_DS--UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x1801245B0 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_ee124ee9d1.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012C50C (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132448 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___(
        __int64 a1,
        __int64 a2)
{
  _BYTE v4[128]; // [rsp+30h] [rbp-A8h] BYREF

  CHX_MTF_DS::UDPEntry::UDPEntry(v4, a2 - 120);
  CHX_MTF_DS::UDPEntry::operator=(a2 - 120, a1);
  std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___(
    a1,
    0LL,
    (a2 - a1 - 120) / 120 + a2 - a1 - 120,
    (__int64)v4);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v4);
}
