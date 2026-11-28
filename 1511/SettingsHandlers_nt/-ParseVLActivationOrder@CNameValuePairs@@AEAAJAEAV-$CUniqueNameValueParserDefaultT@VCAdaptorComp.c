/*
 * XREFs of ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18025E770
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18025E398 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800439BC (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x18025D1D8 (--1-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Find@?$SPODPair@PEBGW4tagACTIVATION_CHANNEL@@@@SAJPEBU1@KPEBGPEAW4tagACTIVATION_CHANNEL@@@Z @ 0x18025D590 (-Find@-$SPODPair@PEBGW4tagACTIVATION_CHANNEL@@@@SAJPEBU1@KPEBGPEAW4tagACTIVATION_CHANNEL@@@Z.c)
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x18025D8E0 (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 *     ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x18025DB30 (-Insert@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x18025EB88 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x18025EC2C (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 */

__int64 __fastcall CNameValuePairs::ParseVLActivationOrder(__int64 a1, __int64 a2)
{
  void *Value; // rax
  unsigned int v4; // ebx
  int v5; // eax
  _QWORD v7[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-10h] BYREF

  v7[0] = 0LL;
  v7[1] = 0LL;
  v8[0] = 0LL;
  v8[1] = 0LL;
  if ( (dword_1803A7D60 & 1) == 0 )
  {
    dword_1803A7D48 = 0;
    dword_1803A7D60 |= 1u;
    qword_1803A7D40 = (__int64)L"normal";
    qword_1803A7D50 = (__int64)L"token";
    dword_1803A7D58 = 2;
  }
  Value = (void *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a2, L"VolumeActivationOrder");
  if ( Value )
  {
    v5 = CMiscHelpersT<CEmptyType>::TokenizeString(Value);
    v4 = v5;
    if ( v5 >= 0 )
      CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(a1 + 104, v8);
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
  }
  else
  {
    v4 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)v8);
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>((__int64)v7);
  return v4;
}
