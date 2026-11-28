/*
 * XREFs of wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x180341D1C
 * Callers:
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1803498D0 (-RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z.c)
 * Callees:
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x180345568 (_lambda_c08980453fdf8db8b180efb9baf16203_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___(
        NotesManager::RegisterCallback::__l4::<lambda_c08980453fdf8db8b180efb9baf16203> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_c08980453fdf8db8b180efb9baf16203_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
