/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007BA68
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D344 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D81C (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z @ 0x18020A850 (-InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z @ 0x18020BD28 (-_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18020C2D4 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180210F80 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802117A0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ?ocslen@@YAHPEBG@Z @ 0x18004F278 (-ocslen@@YAHPEBG@Z.c)
 */

int __fastcall ATL::CComBSTR::Append(ATL::CComBSTR *this, const unsigned __int16 *a2)
{
  int v2; // eax
  const unsigned __int16 *v3; // rcx
  ATL::CComBSTR *v4; // r10

  v2 = ocslen(a2);
  return ATL::CComBSTR::Append(v4, v3, v2);
}
