/*
 * XREFs of ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@_N@Z @ 0x1800BA4F0
 * Callers:
 *     _lambda_40d81cbda1559f41ef082e88bee9c69e_::operator() @ 0x1800B8854 (_lambda_40d81cbda1559f41ef082e88bee9c69e_--operator().c)
 *     _lambda_41eddfc8dd39949fb1da7a1221d5ba49_::operator() @ 0x1800B8900 (_lambda_41eddfc8dd39949fb1da7a1221d5ba49_--operator().c)
 *     _lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_::operator() @ 0x1800B89AC (_lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_--operator().c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@IEAAXAEAV12@@Z @ 0x1800BD848 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV-$vector@V.c)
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
  void **pData; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  _BYTE v30[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int *v31; // [rsp+110h] [rbp+10h]
  void ***p_pData; // [rsp+118h] [rbp+18h]

  v22 = -2LL;
  v24 = 0LL;
  v26 = 0LL;
  *(_QWORD *)&v20 = a1;
  *((_QWORD *)&v20 + 1) = a5;
  pData = &std::_Func_impl<_lambda_5c408c9bb57377be4fbd126aec386036_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &>::`vftable';
  v28 = v20;
  p_pData = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::_Swap(
    &pData,
    v23);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&pData, v9);
  *(_QWORD *)&v20 = a1;
  *((_QWORD *)&v20 + 1) = a5;
  LOBYTE(v21) = a6;
  pData = &std::_Func_impl<_lambda_d990bd8b10a822be86a77f6458280781_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::`vftable';
  v28 = v20;
  v29 = v21;
  p_pData = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::_Swap(
    &pData,
    v25);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&pData, v10);
  cData = a4;
  v19 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _BYTE *, char))(**(_QWORD **)(a1 + 512) + 8LL))(
          *(_QWORD *)(a1 + 512),
          a2,
          0LL,
          v23,
          cData);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 520) + 40LL))(*(_QWORD *)(a1 + 520));
  if ( (unsigned int)hProvider > 4 )
  {
    v11 = 0x10000LL;
    if ( (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, a2);
      v31 = &v19;
      p_pData = (void ***)v12;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F1E3, v13, v14, v12, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
  }
  v15 = v19;
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v25, v11);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v23, v16);
  return v15;
}
