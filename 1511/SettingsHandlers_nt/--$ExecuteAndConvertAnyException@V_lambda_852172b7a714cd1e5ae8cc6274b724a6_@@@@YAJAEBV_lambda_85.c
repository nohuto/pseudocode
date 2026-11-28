/*
 * XREFs of ??$ExecuteAndConvertAnyException@V_lambda_852172b7a714cd1e5ae8cc6274b724a6_@@@@YAJAEBV_lambda_852172b7a714cd1e5ae8cc6274b724a6_@@@Z @ 0x18023968C
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x18023D280 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x18023AEA8 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 */

__int64 __fastcall ExecuteAndConvertAnyException<_lambda_852172b7a714cd1e5ae8cc6274b724a6_>(__int64 a1)
{
  __int64 result; // rax
  const ATL::CAtlException *v2; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v4; // [rsp+50h] [rbp+8h]

  try
  {
    result = COperator::_GetHardwareIDs(
               *(_QWORD *)a1,
               **(unsigned int **)(a1 + 8),
               **(_QWORD **)(a1 + 16),
               **(_QWORD **)(a1 + 24),
               **(_QWORD **)(a1 + 32),
               **(_QWORD **)(a1 + 40),
               -2LL);
  }
  catch ( const ATL::CAtlException *v2 )
  {
    v4 = *(_DWORD *)v2;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_01425798d22244064117f139b36e1706_Traceguids,
        *(_DWORD *)v2);
    }
    return v4;
  }
  catch ( ... )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_01425798d22244064117f139b36e1706_Traceguids);
    }
    return (unsigned int)-2147418113;
  }
  return result;
}
