/*
 * XREFs of ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x180268644
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800879BC (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800937D0 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18026B600 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 */

__int64 __fastcall CProviderUtils::GetLastActivationError(int *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // ecx
  UINT v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF
  int *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v2 = SLGetWindowsInformation(L"Security-SPP-LastWindowsActivationHResult", (SLDATATYPE *)&v7, &v6, (PBYTE *)&v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( v6 == 4 )
    {
      *a1 = *v8;
      goto LABEL_7;
    }
    v3 = -2147418113;
    v4 = -2147418113;
  }
  else
  {
    v4 = v2;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v8);
  return v3;
}
