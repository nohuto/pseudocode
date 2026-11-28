/*
 * XREFs of ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x1802C97B4
 * Callers:
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x1802C8ADC (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802CCF64 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802CE044 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800802D8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

void __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        int *a1,
        int *a2)
{
  int v4; // r14d
  _QWORD *v5; // rsi
  __int64 v6; // r15
  int v7; // ebp
  void **v8; // rcx
  __int64 v9; // rbx
  void *v10; // [rsp+50h] [rbp+8h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v10);
  v4 = *a1;
  v5 = a1 + 2;
  v6 = *((_QWORD *)a1 + 1);
  v7 = a1[1];
  *((_QWORD *)a1 + 1) = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v10);
  *a1 = *a2;
  v8 = (void **)(a1 + 2);
  a1[1] = a2[1];
  v9 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v8);
  v10 = 0LL;
  *v5 = v9;
  *a2 = v4;
  a2[1] = v7;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a2 + 1);
  *((_QWORD *)a2 + 1) = v6;
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&v10);
}
