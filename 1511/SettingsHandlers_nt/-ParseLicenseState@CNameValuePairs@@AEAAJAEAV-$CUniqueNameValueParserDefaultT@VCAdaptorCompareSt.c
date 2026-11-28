/*
 * XREFs of ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18025E010
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18025E398 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x18025D8E0 (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CNameValuePairs::ParseLicenseState(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  const wchar_t *Value; // rax
  const wchar_t *v5; // rsi

  v3 = 0;
  Value = (const wchar_t *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a2, L"LicenseState");
  v5 = Value;
  if ( Value )
  {
    if ( _wcsicmp(Value, L"SL_LICENSING_STATUS_LICENSED") )
    {
      if ( _wcsicmp(v5, L"SL_LICENSING_STATUS_UNLICENSED") )
      {
        if ( _wcsicmp(v5, L"SL_LICENSING_STATUS_NOTIFICATION") )
        {
          if ( _wcsicmp(v5, L"SL_LICENSING_STATUS_IN_GRACE_PERIOD") )
          {
            v3 = -2147023288;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023288);
          }
          else
          {
            *(_DWORD *)(a1 + 48) = 4;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 48) = 3;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 48) = 1;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 48) = 2;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
