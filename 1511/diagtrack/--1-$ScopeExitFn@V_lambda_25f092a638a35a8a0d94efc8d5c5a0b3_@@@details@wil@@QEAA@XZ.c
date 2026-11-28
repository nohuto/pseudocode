/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_25f092a638a35a8a0d94efc8d5c5a0b3_@@@details@wil@@QEAA@XZ @ 0x1800E71D8
 * Callers:
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl_::_1_::dtor$4 @ 0x1800E788F (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateKeyImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl_::_1_::dtor$3 @ 0x1800E8178 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateSingleValueImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl_::_1_::dtor$1 @ 0x1800E893D (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateValuesImpl_--_1_--dtor$1.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800E7268 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_25f092a638a35a8a0d94efc8d5c5a0b3_>::~ScopeExitFn<_lambda_25f092a638a35a8a0d94efc8d5c5a0b3_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return ATL::CRegKey::Close(*(ATL::CRegKey **)a1);
  }
  return result;
}
