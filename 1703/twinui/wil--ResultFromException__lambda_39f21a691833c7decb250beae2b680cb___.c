/*
 * XREFs of wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___ @ 0x180448570
 * Callers:
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x180448708 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1804485B4 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___(
        CImmersiveSplash_RequestSplashScreenIconicThumbnail::__l5::<lambda_39f21a691833c7decb250beae2b680cb> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_39f21a691833c7decb250beae2b680cb_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
