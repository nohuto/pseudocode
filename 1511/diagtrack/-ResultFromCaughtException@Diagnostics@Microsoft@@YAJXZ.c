/*
 * XREFs of ?ResultFromCaughtException@Diagnostics@Microsoft@@YAJXZ @ 0x1800B82D0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ResultFromCaughtException(Microsoft::Diagnostics *this)
{
  ATL::CAtlException *v1; // [rsp+28h] [rbp-10h] BYREF

  try
  {
    throw;
  }
  catch ( ATL::CAtlException *v1 )
  {
    return;
  }
  catch ( exception )
  {
    return;
  }
  catch ( ... )
  {
    return;
  }
}
