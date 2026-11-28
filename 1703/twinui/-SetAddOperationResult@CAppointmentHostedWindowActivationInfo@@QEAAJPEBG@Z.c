/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x1801AEBB4
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1801AF920 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const wchar_t *pszAddResult)
{
  CAppointmentHostedWindowActivationInfo::DeferralType deferralType; // r8d
  signed int v4; // edi
  HSTRING hstring; // rbx
  signed int v6; // eax
  Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *pAddDeferral; // rax
  Windows::Internal::String strResult; // [rsp+30h] [rbp+8h] BYREF

  deferralType = this->_deferralType;
  v4 = deferralType != Telemetry ? 0x8000FFFF : 0;
  if ( deferralType == Telemetry )
  {
    hstring = 0LL;
    strResult._hstring = 0LL;
    if ( pszAddResult )
    {
      v6 = Windows::Internal::String::_InitializeHelper(&strResult, pszAddResult);
      hstring = strResult._hstring;
      v4 = v6;
    }
    else
    {
      v4 = -2147467261;
    }
    if ( v4 >= 0 )
    {
      pAddDeferral = this->_pAddDeferral;
      strResult._hstring = hstring;
      Windows::Internal::String::Initialize(&pAddDeferral->_result->_str, &strResult._hstring);
    }
    if ( hstring )
      WindowsDeleteString(hstring);
  }
  return (unsigned int)v4;
}
