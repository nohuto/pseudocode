/*
 * XREFs of ?_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z @ 0x180497444
 * Callers:
 *     ?UpdateGutters@CDropFeedbackItem@@UEAAJXZ @ 0x180496CA0 (-UpdateGutters@CDropFeedbackItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z @ 0x1804972DC (-_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

void __fastcall CDropFeedbackItem::_UpdateAutoGutters(
        CDropFeedbackItem *this,
        const tagRECT *prcApp,
        unsigned int animationType)
{
  int v6; // ebx
  Geometry::CRect rcLeftGutter; // [rsp+30h] [rbp-48h] BYREF
  Geometry::CRect rcRightGutter; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&rcLeftGutter.left = 0LL;
  *(_QWORD *)&rcLeftGutter.right = 0LL;
  *(_QWORD *)&rcRightGutter.left = 0LL;
  *(_QWORD *)&rcRightGutter.right = 0LL;
  v6 = ImmersiveApplicationLayout::ComputeGutterWidth(&this->_layoutEnv);
  SetRect(&rcLeftGutter, prcApp->left - v6, prcApp->top, prcApp->left, prcApp->bottom);
  SetRect(&rcRightGutter, prcApp->right, prcApp->top, prcApp->right + v6, prcApp->bottom);
  CDropFeedbackItem::_UpdateAutoGutter(this, 0x2000u, &rcLeftGutter, animationType);
  CDropFeedbackItem::_UpdateAutoGutter(this, 0x4000u, &rcRightGutter, animationType);
  this->_dfGutterFlagsPrev = this->_dfFlags;
  this->_fAutoGutterRectsDirty = 0;
}
