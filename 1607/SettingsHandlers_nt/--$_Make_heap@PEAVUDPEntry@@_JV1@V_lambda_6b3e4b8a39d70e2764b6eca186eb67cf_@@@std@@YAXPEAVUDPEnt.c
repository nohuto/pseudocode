/*
 * XREFs of ??$_Make_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@PEA_J0@Z @ 0x180170F20
 * Callers:
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x180171A08 (--$_Sort@PEAVUDPEntry@@_JV_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 *     ??$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x1801707A8 (--$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPE.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall std::_Make_heap<UDPEntry *,__int64,UDPEntry,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rdx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE v8[112]; // [rsp+30h] [rbp-98h] BYREF

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64;
  v5 = ((unsigned __int64)v3 >> 63) + (v3 >> 5);
  v6 = v5 / 2;
  if ( v5 / 2 > 0 )
  {
    v7 = a1 + 104 * (v5 / 2);
    do
    {
      v7 -= 104LL;
      --v6;
      UDPEntry::UDPEntry((__int64)v8, v7);
      std::_Adjust_heap<UDPEntry *,__int64,UDPEntry,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(
        a1,
        v6,
        v5,
        (__int64)v8,
        a3);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v8);
    }
    while ( v6 > 0 );
  }
}
