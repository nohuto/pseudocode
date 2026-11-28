/*
 * XREFs of ??$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@0@Z @ 0x1801715B0
 * Callers:
 *     ??$_Sort_heap@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x180171D50 (--$_Sort_heap@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x1801707A8 (--$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPE.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall std::_Pop_heap_0<UDPEntry *,UDPEntry,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _BYTE v5[112]; // [rsp+30h] [rbp-98h] BYREF

  UDPEntry::UDPEntry((__int64)v5, a2 - 104);
  UDPEntry::operator=(a2 - 104, a1);
  std::_Adjust_heap<UDPEntry *,__int64,UDPEntry,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(
    a1,
    0LL,
    (a2 - a1 - 104) / 104,
    (__int64)v5,
    a3);
  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v5);
}
