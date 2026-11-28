/*
 * XREFs of ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z @ 0x1802A9A40
 * Callers:
 *     _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802A9710 (_lambda_a32dbabbfc6b0364fbf3531478a147ca_--operator().c)
 *     ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z @ 0x1802AA650 (-OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

tagPOINT __fastcall JointResize::CalculatePointFromRect(JointResize *this, const tagRECT *rect, int *a3)
{
  int v3; // eax

  if ( this->m_part == 10 )
    v3 = *a3;
  else
    v3 = a3[2];
  rect->left = v3;
  rect->top = a3[1];
  return (tagPOINT)rect;
}
