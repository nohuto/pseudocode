/*
 * XREFs of ?ResultFromCaughtException@Diagnostics@Microsoft@@YAJXZ @ 0x1800E55B0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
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
