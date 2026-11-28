/*
 * XREFs of ?SetOpacity@CDropFeedbackItem@@UEAAXN@Z @ 0x180496AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDropFeedbackItem::SetOpacity(CDropFeedbackItem *this, long double fOpacity)
{
  if ( this->_dfType == DFT_DRAG && fOpacity != 0.0 )
    fOpacity = DOUBLE_0_2000000029802322;
  this->_fOpacity = fOpacity;
}
