/*
 * XREFs of ?GetColumnCount@CSwitchItemGrid@@UEAA_KXZ @ 0x1802FDF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CSwitchItemGrid::GetColumnCount(CSwitchItemGrid *this)
{
  long double highContrastOpacity; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // r8

  highContrastOpacity = this->_metrics.scrollMetrics.backgroundOpacity.highContrastOpacity;
  result = 0LL;
  v3 = *(_QWORD *)&highContrastOpacity + 56LL * *(_QWORD *)&this->_metrics.scrollMetrics.borderWidth;
  while ( *(_QWORD *)&highContrastOpacity != v3 )
  {
    if ( *(_QWORD *)(*(_QWORD *)&highContrastOpacity + 32LL) > result )
      result = *(_QWORD *)(*(_QWORD *)&highContrastOpacity + 32LL);
    *(_QWORD *)&highContrastOpacity += 56LL;
  }
  return result;
}
