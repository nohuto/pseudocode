/*
 * XREFs of ??$ExecuteAndConvertAnyException@V_lambda_806a5167d0259619e656d6805249337d_@@@@YAJAEBV_lambda_806a5167d0259619e656d6805249337d_@@@Z @ 0x1802AB5CC
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1802AEF60 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1802ACCB8 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 */

__int64 __fastcall ExecuteAndConvertAnyException<_lambda_806a5167d0259619e656d6805249337d_>(__int64 a1)
{
  unsigned int HardwareIDs; // [rsp+30h] [rbp-28h]
  const ATL::CAtlException *v3; // [rsp+40h] [rbp-18h] BYREF

  try
  {
    HardwareIDs = COperator::_GetHardwareIDs(
                    *(_QWORD *)a1,
                    **(unsigned int **)(a1 + 8),
                    **(_QWORD **)(a1 + 16),
                    **(_QWORD **)(a1 + 24),
                    **(_QWORD **)(a1 + 32),
                    **(_QWORD **)(a1 + 40));
  }
  catch ( const ATL::CAtlException *v3 )
  {
    HardwareIDs = *(_DWORD *)v3;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_490cc470e659328c12802c73aa6d61cb_Traceguids,
        *(_DWORD *)v3);
    }
    return HardwareIDs;
  }
  catch ( ... )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_490cc470e659328c12802c73aa6d61cb_Traceguids);
    }
    return (unsigned int)-2147418113;
  }
  return HardwareIDs;
}
