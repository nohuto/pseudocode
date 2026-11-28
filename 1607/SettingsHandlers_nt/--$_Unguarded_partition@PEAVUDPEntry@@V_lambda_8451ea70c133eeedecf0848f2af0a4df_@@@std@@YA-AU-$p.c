/*
 * XREFs of ??$_Unguarded_partition@PEAVUDPEntry@@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YA?AU?$pair@PEAVUDPEntry@@PEAV1@@0@PEAVUDPEntry@@0V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@Z @ 0x1801724B0
 * Callers:
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@Z @ 0x180171BAC (--$_Sort@PEAVUDPEntry@@_JV_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??$_Median@PEAVUDPEntry@@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@00V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@Z @ 0x1801714D8 (--$_Median@PEAVUDPEntry@@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@00V_.c)
 *     _lambda_8451ea70c133eeedecf0848f2af0a4df_::operator() @ 0x180172870 (_lambda_8451ea70c133eeedecf0848f2af0a4df_--operator().c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition<UDPEntry *,_lambda_8451ea70c133eeedecf0848f2af0a4df_>(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned __int64 *result; // rax
  _BYTE v22[112]; // [rsp+30h] [rbp-59h] BYREF

  v3 = a2;
  v5 = a2 + 104 * ((__int64)(a3 - a2) / 104 / 2);
  std::_Median<UDPEntry *,_lambda_8451ea70c133eeedecf0848f2af0a4df_>(a2, v5, a3 - 104);
  v7 = v5 + 104;
  if ( v3 < v5 )
  {
    do
    {
      v8 = v5 - 104;
      if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v5 - 104, v5) )
        break;
      if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v5, v5 - 104) )
        break;
      v5 -= 104LL;
    }
    while ( v3 < v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v7, v5)
       && !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v5, v7) )
    v7 += 104LL;
  v9 = v7;
  v10 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v9 < a3 )
      {
        if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v5, v9) )
          goto LABEL_15;
        if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v9, v5) )
          break;
        v11 = v7;
        v12 = v7;
        v7 += 104LL;
        UDPEntry::UDPEntry((__int64)v22, v12);
        UDPEntry::operator=(v11, v9);
        v13 = v9;
LABEL_14:
        UDPEntry::operator=(v13, (__int64)v22);
        CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v22);
LABEL_15:
        v9 += 104LL;
      }
      v14 = v10 == v3;
      if ( v10 > v3 )
      {
        v15 = v10 - 104;
        do
        {
          if ( !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v15, v5) )
          {
            if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, v5, v15) )
              break;
            v5 -= 104LL;
            UDPEntry::UDPEntry((__int64)v22, v5);
            UDPEntry::operator=(v5, v15);
            UDPEntry::operator=(v15, (__int64)v22);
            CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v22);
          }
          v10 -= 104LL;
          v15 -= 104LL;
        }
        while ( v3 < v10 );
        v14 = v10 == v3;
      }
      if ( v14 )
        break;
      v10 -= 104LL;
      if ( v9 != a3 )
      {
        UDPEntry::UDPEntry((__int64)v22, v9);
        UDPEntry::operator=(v9, v10);
        v13 = v10;
        goto LABEL_14;
      }
      v5 -= 104LL;
      if ( v10 != v5 )
      {
        UDPEntry::UDPEntry((__int64)v22, v10);
        UDPEntry::operator=(v10, v5);
        UDPEntry::operator=(v5, (__int64)v22);
        CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v22);
      }
      v7 -= 104LL;
      UDPEntry::UDPEntry((__int64)v22, v5);
      UDPEntry::operator=(v5, v7);
      UDPEntry::operator=(v7, (__int64)v22);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v22);
    }
    if ( v9 == a3 )
      break;
    if ( v7 != v9 )
    {
      UDPEntry::UDPEntry((__int64)v22, v5);
      UDPEntry::operator=(v5, v7);
      UDPEntry::operator=(v7, (__int64)v22);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v22);
    }
    v16 = v5;
    v17 = v5;
    v18 = v9;
    v7 += 104LL;
    v5 += 104LL;
    v9 += 104LL;
    UDPEntry::UDPEntry((__int64)v22, v17);
    UDPEntry::operator=(v16, v18);
    UDPEntry::operator=(v18, (__int64)v22);
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v22);
    v3 = a2;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
