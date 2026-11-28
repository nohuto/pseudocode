/*
 * XREFs of ?IsFinalized@CDropFeedback@@UEAA_NXZ @ 0x180559E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDropFeedback::IsFinalized(CDropFeedback *this)
{
  return *((_QWORD *)this + 13) == 0LL;
}
