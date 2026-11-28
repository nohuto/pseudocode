/*
 * XREFs of ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x18010C28C
 * Callers:
 *     _lambda_8224296c2b9b85afebeb5af067d5443f_::operator() @ 0x18010A89C (_lambda_8224296c2b9b85afebeb5af067d5443f_--operator().c)
 *     _lambda_addee26ae5f3a29c4db4703fac2cfab3_::operator() @ 0x18010AA94 (_lambda_addee26ae5f3a29c4db4703fac2cfab3_--operator().c)
 *     _lambda_ea487620473a3f18f36f17c43dd84fff_::operator() @ 0x18010ACFC (_lambda_ea487620473a3f18f36f17c43dd84fff_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAK@std@@IEAAXAEAV12@@Z @ 0x18010F670 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAK@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::LoadFromFile(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  UINT32 v12; // r10d
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  unsigned int v15; // ebx
  __int64 v16; // rdx
  char cData; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  _BYTE v23[56]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h]
  _BYTE v25[56]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall **pData)(); // [rsp+E0h] [rbp-20h] BYREF
  __int128 v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  _BYTE v30[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int *v31; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall ***p_pData)(); // [rsp+118h] [rbp+18h]

  v22 = -2LL;
  v24 = 0LL;
  v26 = 0LL;
  *(_QWORD *)&v20 = a1;
  *((_QWORD *)&v20 + 1) = a5;
  pData = off_18019CD68;
  v28 = v20;
  p_pData = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,unsigned long &>::_Swap(
    &pData,
    v23);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&pData, v9);
  *(_QWORD *)&v20 = a1;
  *((_QWORD *)&v20 + 1) = a5;
  LOBYTE(v21) = a6;
  pData = off_18019CD98;
  v28 = v20;
  v29 = v21;
  p_pData = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,unsigned long &>::_Swap(
    &pData,
    v25);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&pData, v10);
  cData = a4;
  v19 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _BYTE *, char))(**(_QWORD **)(a1 + 552) + 8LL))(
          *(_QWORD *)(a1 + 552),
          a2,
          0LL,
          v23,
          cData);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 40LL))(*(_QWORD *)(a1 + 560));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, a2);
    v31 = &v19;
    p_pData = (__int64 (__fastcall ***)())v12;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF048, v13, v14, v12, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  v15 = v19;
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v25, v11);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v23, v16);
  return v15;
}
