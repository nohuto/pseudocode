/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_25765fb99bba58ad879faf5d8f5223a2___::operator() @ 0x1801E8320
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 */

HRESULT CCrashDetector::CLambdaHandler__lambda_25765fb99bba58ad879faf5d8f5223a2___::operator()()
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x15u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids);
  }
  return CMediaPlaybackDataSourceService::s_RevokeService();
}
