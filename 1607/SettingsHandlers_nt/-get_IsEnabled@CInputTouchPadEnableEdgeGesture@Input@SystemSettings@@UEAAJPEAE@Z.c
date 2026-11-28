/*
 * XREFs of ?get_IsEnabled@CInputTouchPadEnableEdgeGesture@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BE710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableEdgeGesture::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadEnableEdgeGesture *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (qword_18045061C & 0x4000000000LL) == 0 && ((qword_18045061C & 0x1000000000LL) == 0 || (unk_180450618 & 2) == 0)
    || (v2 = 1, (qword_18045061C & 0x100000000LL) == 0)
    || stru_180450608.Data4[0] )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
