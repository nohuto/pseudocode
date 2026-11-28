/*
 * XREFs of ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C
 * Callers:
 *     ?ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x18000B200 (-ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 *     ?HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000B288 (-HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLa.c)
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResult@23@AEA_N@Z @ 0x18000B31C (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@@Z @ 0x18000B3C8 (-DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@@Z.c)
 *     ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x18000B444 (-FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ClearNormalEvents@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086980 (-ClearNormalEvents@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_1bba5f84757d65f6732ab89f46d3c444_::operator() @ 0x1800AAC18 (_lambda_1bba5f84757d65f6732ab89f46d3c444_--operator().c)
 *     _lambda_e6e0749fda21d6095662512a312ac3fe_::operator() @ 0x1800AB2A0 (_lambda_e6e0749fda21d6095662512a312ac3fe_--operator().c)
 *     _lambda_faad489358d35961a4adc7ca4e940280_::operator() @ 0x1800AB480 (_lambda_faad489358d35961a4adc7ca4e940280_--operator().c)
 *     ?FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0B70 (-FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CSevilleManager::IsEnabled(_Mtx_t this)
{
  int v2; // eax
  bool v3; // di
  int v4; // eax

  v2 = _Mtx_lock(this);
  if ( v2 )
    std::_Throw_C_error(v2);
  v3 = *((_QWORD *)this + 44) != 0LL;
  v4 = _Mtx_unlock(this);
  if ( v4 )
    std::_Throw_C_error(v4);
  return v3;
}
