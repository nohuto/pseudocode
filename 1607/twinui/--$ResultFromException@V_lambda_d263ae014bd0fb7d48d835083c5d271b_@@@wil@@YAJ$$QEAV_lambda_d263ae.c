/*
 * XREFs of ??$ResultFromException@V_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@wil@@YAJ$$QEAV_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@Z @ 0x18051C400
 * Callers:
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x18051C598 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _lambda_d263ae014bd0fb7d48d835083c5d271b_::operator() @ 0x18051C44C (_lambda_d263ae014bd0fb7d48d835083c5d271b_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_d263ae014bd0fb7d48d835083c5d271b_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_d263ae014bd0fb7d48d835083c5d271b_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
