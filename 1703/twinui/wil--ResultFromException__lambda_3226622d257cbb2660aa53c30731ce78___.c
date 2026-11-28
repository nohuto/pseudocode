/*
 * XREFs of wil::ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___ @ 0x180081930
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180081A3C (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x180185950 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 * Callees:
 *     _lambda_3226622d257cbb2660aa53c30731ce78_::operator() @ 0x1800822B0 (_lambda_3226622d257cbb2660aa53c30731ce78_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___(
        WindowSizeConverter::GetFrameForMonitor::__l4::<lambda_3226622d257cbb2660aa53c30731ce78> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_3226622d257cbb2660aa53c30731ce78_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
