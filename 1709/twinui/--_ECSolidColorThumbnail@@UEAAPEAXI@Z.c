/*
 * XREFs of ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1800E5010
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800C6C30 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CSolidColorThumbnail *__fastcall CSolidColorThumbnail::`vector deleting destructor'(
        CSolidColorThumbnail *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
