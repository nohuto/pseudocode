/*
 * XREFs of wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x180341B4C
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180361378 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x180345238 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___(
        NotesManager::_HandleViewCreated::__l29::<lambda_71a3d1a16b2fad9baf4fbf1577913bcb> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
