/*
 * XREFs of ??$ResultFromException@V_lambda_c08980453fdf8db8b180efb9baf16203_@@@wil@@YAJ$$QEAV_lambda_c08980453fdf8db8b180efb9baf16203_@@@Z @ 0x18043EF24
 * Callers:
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x180444590 (-RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z.c)
 * Callees:
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x180441088 (_lambda_c08980453fdf8db8b180efb9baf16203_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_c08980453fdf8db8b180efb9baf16203_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_c08980453fdf8db8b180efb9baf16203_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
