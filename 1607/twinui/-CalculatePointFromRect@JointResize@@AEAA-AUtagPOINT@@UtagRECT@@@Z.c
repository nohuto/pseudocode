/*
 * XREFs of ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z @ 0x1803DB1A0
 * Callers:
 *     _lambda_78fba7cd9e081868e62ad6a7aad29956_::operator() @ 0x1803DAE6C (_lambda_78fba7cd9e081868e62ad6a7aad29956_--operator().c)
 *     ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z @ 0x1803DBB80 (-OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

struct tagPOINT __fastcall JointResize::CalculatePointFromRect(JointResize *this, struct tagRECT *a2, LONG *a3)
{
  LONG v3; // eax

  if ( *((_DWORD *)this + 66) == 10 )
    v3 = *a3;
  else
    v3 = a3[2];
  a2->left = v3;
  a2->top = a3[1];
  return (struct tagPOINT)a2;
}
