/*
 * XREFs of ??$_Med3@PEAVUDPEntry@@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@00V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@Z @ 0x18017123C
 * Callers:
 *     ??$_Median@PEAVUDPEntry@@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@00V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@Z @ 0x1801714D8 (--$_Median@PEAVUDPEntry@@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@00V_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     _lambda_8451ea70c133eeedecf0848f2af0a4df_::operator() @ 0x180172870 (_lambda_8451ea70c133eeedecf0848f2af0a4df_--operator().c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall std::_Med3<UDPEntry *,_lambda_8451ea70c133eeedecf0848f2af0a4df_>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BYTE v8[112]; // [rsp+20h] [rbp-98h] BYREF

  if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(a1, a2, a1) )
  {
    UDPEntry::UDPEntry((__int64)v8, a2);
    UDPEntry::operator=(a2, a1);
    UDPEntry::operator=(a1, (__int64)v8);
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v8);
  }
  if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, a3, a2) )
  {
    UDPEntry::UDPEntry((__int64)v8, a3);
    UDPEntry::operator=(a3, a2);
    UDPEntry::operator=(a2, (__int64)v8);
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v8);
    if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, a2, a1) )
    {
      UDPEntry::UDPEntry((__int64)v8, a2);
      UDPEntry::operator=(a2, a1);
      UDPEntry::operator=(a1, (__int64)v8);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v8);
    }
  }
}
