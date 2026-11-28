/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18020C744
 * Callers:
 *     ?InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z @ 0x18023A6B8 (-InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z @ 0x18023BBE8 (-_GetSubscriberInfo@COperator@@AEAAJAEBU_GUID@@PEAPEAG111PEAUMBN_INTERFACE_CAPS@@@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18023C200 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180240E30 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241690 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ?ocslen@@YAHPEBG@Z @ 0x18001DBE4 (-ocslen@@YAHPEBG@Z.c)
 */

int __fastcall ATL::CComBSTR::Append(ATL::CComBSTR *this, const unsigned __int16 *a2)
{
  int v2; // eax
  const unsigned __int16 *v3; // rcx
  ATL::CComBSTR *v4; // r10

  v2 = ocslen(a2);
  return ATL::CComBSTR::Append(v4, v3, v2);
}
