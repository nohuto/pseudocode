/*
 * XREFs of ??$ResultFromException@V_lambda_12b5c5941acaa84c6e6a424e923486f9_@@@wil@@YAJ$$QEAV_lambda_12b5c5941acaa84c6e6a424e923486f9_@@@Z @ 0x18012ED38
 * Callers:
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012E92C (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     _lambda_12b5c5941acaa84c6e6a424e923486f9_::operator() @ 0x18012E284 (_lambda_12b5c5941acaa84c6e6a424e923486f9_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_12b5c5941acaa84c6e6a424e923486f9_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_12b5c5941acaa84c6e6a424e923486f9_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
