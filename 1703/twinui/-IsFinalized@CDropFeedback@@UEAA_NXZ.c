/*
 * XREFs of ?IsFinalized@CDropFeedback@@UEAA_NXZ @ 0x18048E610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDropFeedback::IsFinalized(CDropFeedback *this)
{
  return *(_QWORD *)&this->_iOldThreadPriority == 0LL;
}
