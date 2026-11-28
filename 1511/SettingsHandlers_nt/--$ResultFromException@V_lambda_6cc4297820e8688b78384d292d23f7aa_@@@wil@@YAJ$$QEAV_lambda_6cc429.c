/*
 * XREFs of ??$ResultFromException@V_lambda_6cc4297820e8688b78384d292d23f7aa_@@@wil@@YAJ$$QEAV_lambda_6cc4297820e8688b78384d292d23f7aa_@@@Z @ 0x1800BAA2C
 * Callers:
 *     ?EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@@Z @ 0x1800BFE04 (-EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV-$vector@UDisplayResolutionEntry@@V-$alloca.c)
 * Callees:
 *     _lambda_6cc4297820e8688b78384d292d23f7aa_::operator() @ 0x1800BD758 (_lambda_6cc4297820e8688b78384d292d23f7aa_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_6cc4297820e8688b78384d292d23f7aa_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_6cc4297820e8688b78384d292d23f7aa_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
