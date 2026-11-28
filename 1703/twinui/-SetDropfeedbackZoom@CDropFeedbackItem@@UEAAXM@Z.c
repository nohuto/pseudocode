/*
 * XREFs of ?SetDropfeedbackZoom@CDropFeedbackItem@@UEAAXM@Z @ 0x1800CEDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDropFeedbackItem::SetDropfeedbackZoom(CDropFeedbackItem *this, float flZoom)
{
  *(double *)&this->_dfGutterFlagsPrev = flZoom;
}
