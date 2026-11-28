/*
 * XREFs of wil::ResultFromException__lambda_6373555c9118b262985317176f782666___ @ 0x1800821E0
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180081A3C (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180081ED0 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     _lambda_6373555c9118b262985317176f782666_::operator() @ 0x18008348C (_lambda_6373555c9118b262985317176f782666_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6373555c9118b262985317176f782666___(
        WindowSizeConverter::EnsureEntry::__l4::<lambda_6373555c9118b262985317176f782666> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_6373555c9118b262985317176f782666_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
