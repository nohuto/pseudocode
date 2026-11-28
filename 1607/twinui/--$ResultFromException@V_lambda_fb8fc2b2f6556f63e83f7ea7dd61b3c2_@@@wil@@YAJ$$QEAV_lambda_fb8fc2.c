/*
 * XREFs of ??$ResultFromException@V_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_@@@wil@@YAJ$$QEAV_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_@@@Z @ 0x18012ED60
 * Callers:
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x18012E468 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 * Callees:
 *     _lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_::operator() @ 0x18012E138 (_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
