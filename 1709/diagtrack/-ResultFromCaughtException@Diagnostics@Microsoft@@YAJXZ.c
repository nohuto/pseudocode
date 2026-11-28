/*
 * XREFs of ?ResultFromCaughtException@Diagnostics@Microsoft@@YAJXZ @ 0x180069920
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ResultFromCaughtException(Microsoft::Diagnostics *this)
{
  try
  {
    throw;
  }
  catch ( std::exception )
  {
    return;
  }
  catch ( ... )
  {
    return;
  }
}
