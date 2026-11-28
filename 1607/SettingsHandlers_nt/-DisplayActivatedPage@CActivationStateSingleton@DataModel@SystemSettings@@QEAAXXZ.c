/*
 * XREFs of ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180073D28
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800736E8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?IsDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180077450 (-IsDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  CreativeFramework::Policy *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  int v4; // [rsp+30h] [rbp-9h] BYREF
  int PolicyInt; // [rsp+34h] [rbp-5h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v7; // [rsp+60h] [rbp+27h]
  int v8; // [rsp+68h] [rbp+2Fh]
  int v9; // [rsp+6Ch] [rbp+33h]
  int *p_PolicyInt; // [rsp+70h] [rbp+37h]
  int v11; // [rsp+78h] [rbp+3Fh]
  int v12; // [rsp+7Ch] [rbp+43h]

  WinSqmSetDWORD(0LL, 9402LL, 21LL);
  PolicyInt = PolicyManager_GetPolicyInt(L"Licensing", L"AllowWindowsEntitlementReactivation", &v4);
  if ( (PolicyInt < 0 || v4)
    && *((_DWORD *)this + 487)
    && !*((_DWORD *)this + 453)
    && !CreativeFramework::Policy::IsDomainAccount(v2) )
  {
    *((_DWORD *)this + 472) = 0x2000;
  }
  *((_DWORD *)this + 472) |= 0xACu;
  *((_QWORD *)this + 237) = L"SystemSettings_Activation_ACTIVATED_CONTENT";
  *((_BYTE *)this + 1936) = 0;
  if ( dword_18044A160 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_18044A160, 0x400000000000uLL) )
    {
      v9 = 0;
      v12 = 0;
      v7 = &v4;
      p_PolicyInt = &PolicyInt;
      v8 = 4;
      v11 = 4;
      TlgWrite(v3, &unk_180374AA9, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
