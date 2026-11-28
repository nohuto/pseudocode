/*
 * XREFs of ??$ResultFromException@V_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@wil@@YAJ$$QEAV_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@Z @ 0x18043ED2C
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044AAB0 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Interna.c)
 * Callees:
 *     _lambda_46dfb1e3570c74ea1f7023e4a0902675_::operator() @ 0x180440EEC (_lambda_46dfb1e3570c74ea1f7023e4a0902675_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_46dfb1e3570c74ea1f7023e4a0902675_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_46dfb1e3570c74ea1f7023e4a0902675_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
