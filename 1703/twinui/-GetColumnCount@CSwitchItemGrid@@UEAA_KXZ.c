/*
 * XREFs of ?GetColumnCount@CSwitchItemGrid@@UEAA_KXZ @ 0x18032A8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CSwitchItemGrid::GetColumnCount(CSwitchItemGrid *this)
{
  __int64 v1; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // r8

  v1 = *(_QWORD *)&this->_metrics.scrollMetrics.borderWidth;
  result = 0LL;
  v3 = v1 + 56LL * *(_QWORD *)&this->_metrics.scrollMetrics.margins.cxRightWidth;
  while ( v1 != v3 )
  {
    if ( *(_QWORD *)(v1 + 32) > result )
      result = *(_QWORD *)(v1 + 32);
    v1 += 56LL;
  }
  return result;
}
