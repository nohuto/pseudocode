/*
 * XREFs of ??$ResultFromException@V_lambda_3f60f63a4a257cea773901abfa2ead7a_@@@wil@@YAJ$$QEAV_lambda_3f60f63a4a257cea773901abfa2ead7a_@@@Z @ 0x180033ED8
 * Callers:
 *     ??$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@Z @ 0x18003364C (--$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEA.c)
 * Callees:
 *     _lambda_3f60f63a4a257cea773901abfa2ead7a_::operator() @ 0x180033FCC (_lambda_3f60f63a4a257cea773901abfa2ead7a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_3f60f63a4a257cea773901abfa2ead7a_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_3f60f63a4a257cea773901abfa2ead7a_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
