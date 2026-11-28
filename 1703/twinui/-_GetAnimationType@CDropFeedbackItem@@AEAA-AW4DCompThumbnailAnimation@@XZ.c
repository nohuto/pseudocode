/*
 * XREFs of ?_GetAnimationType@CDropFeedbackItem@@AEAA?AW4DCompThumbnailAnimation@@XZ @ 0x180496D20
 * Callers:
 *     ?Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z @ 0x180496C80 (-Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z.c)
 *     ?UpdateGutters@CDropFeedbackItem@@UEAAJXZ @ 0x180496CA0 (-UpdateGutters@CDropFeedbackItem@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDropFeedbackItem::_GetAnimationType(CDropFeedbackItem *this)
{
  DROP_FEEDBACK_FLAGS dfFlags; // edx
  __int64 result; // rax

  dfFlags = this->_dfFlags;
  result = 0LL;
  if ( (dfFlags & 0x100) != 0 )
    return 5LL;
  if ( (dfFlags & 8) != 0 )
    return 6LL;
  if ( (dfFlags & 0x400000) != 0 )
    return 18LL;
  if ( (dfFlags & 0x10) != 0 )
    return 1LL;
  if ( (dfFlags & 0x1000) != 0 )
    return 3LL;
  if ( (dfFlags & 0x20) != 0 )
    return 2LL;
  if ( (dfFlags & 0x200000) != 0 )
    return 17LL;
  return result;
}
