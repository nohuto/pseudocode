/*
 * XREFs of ?IsFinalized@CDropFeedback@@UEAA_NXZ @ 0x180454B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDropFeedback::IsFinalized(CDropFeedback *this)
{
  return *(_QWORD *)&this->_layoutEnv.rcMonitor.right == 0LL;
}
