/*
 * XREFs of ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954
 * Callers:
 *     ?ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180022B04 (-ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40 (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVCTenant@23@@Z @ 0x180022DD0 (-DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVCTenant@23@@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     std::_Func_impl__lambda_6198695620ac515a7f011c6fad1033a3__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005E810 (std--_Func_impl__lambda_6198695620ac515a7f011c6fad1033a3__std--allocator_int__long_Microsoft--Di.c)
 *     ?TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E8C8 (-TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     std::_Func_impl__lambda_12e110a092efa1cdf09f73af9d254d11__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005EC50 (std--_Func_impl__lambda_12e110a092efa1cdf09f73af9d254d11__std--allocator_int__long_Microsoft--Di.c)
 *     std::_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005ECE0 (std--_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std--allocator_int__long_Microsoft--Di.c)
 *     _lambda_83399e8505119993f23d548de3e75e72_::operator() @ 0x18005ED84 (_lambda_83399e8505119993f23d548de3e75e72_--operator().c)
 *     std::_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005F180 (std--_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std--allocator_int__long_Microsoft--Di.c)
 *     _lambda_f3b5a77d44b3c89c8f0643701931674c_::operator() @ 0x18007D6F0 (_lambda_f3b5a77d44b3c89c8f0643701931674c_--operator().c)
 *     std::_Func_impl__lambda_9e72fb4d67b09cd16407429b8be63c89__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x1800D6080 (std--_Func_impl__lambda_9e72fb4d67b09cd16407429b8be63c89__std--allocator_int__long__ea_1800D6080.c)
 *     _lambda_1b14a9cb3b446f83e4081bc5221d63cf_::operator() @ 0x1800E3CEC (_lambda_1b14a9cb3b446f83e4081bc5221d63cf_--operator().c)
 *     ?FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180160440 (-FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?IsTenantEnabled@CTenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x180160A60 (-IsTenantEnabled@CTenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 *     ?RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x180160BA0 (-RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z.c)
 *     ?UnregisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x180160E8C (-UnregisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180161EF0 (-FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CTenant::IsEnabled(Microsoft::Diagnostics::CTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  bool v4; // di
  int v5; // eax

  v2 = (Microsoft::Diagnostics::CTenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *((_QWORD *)this + 13) != 0LL;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  return v4;
}
