/*
 * XREFs of ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F1010
 * Callers:
 *     _lambda_be64be80cf62645ef0745ee0f7db3187_::_lambda_invoker_cdecl_ @ 0x1802ED580 (_lambda_be64be80cf62645ef0745ee0f7db3187_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_ReportTimeout(CBackStackMusicPlayActivationInfo *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x25u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
  }
  CBackStackMusicPlayActivationInfo::_CompleteFlow(this);
}
