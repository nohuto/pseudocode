/*
 * XREFs of ??$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@0@Z @ 0x180140F38
 * Callers:
 *     ??$_Sort_heap@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180141300 (--$_Sort_heap@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180140AD8 (--$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPE.c)
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall std::_Pop_heap_0<UDPEntry *,UDPEntry,_lambda_a507162fde507181146647ad5391bddf_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _BYTE v5[112]; // [rsp+30h] [rbp-98h] BYREF

  UDPEntry::UDPEntry(v5, a2 - 104);
  UDPEntry::operator=(a2 - 104, a1);
  std::_Adjust_heap<UDPEntry *,__int64,UDPEntry,_lambda_a507162fde507181146647ad5391bddf_>(
    a1,
    0LL,
    (a2 - a1 - 104) / 104,
    (__int64)v5,
    a3);
  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v5);
}
