/*
 * XREFs of ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AC48
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098740 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039E40 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture@@@wil@@CAX.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x18047A9E8 (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AD38 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

HRESULT __fastcall TouchpadGestureInputProvider::_OnPointerUpdate(
        TouchpadGestureInputProvider *this,
        signed int pointerId,
        unsigned __int64 a3)
{
  TouchpadGestureInputProvider *v5; // rcx
  int ContactCountForPointerId; // ebx
  unsigned int v7; // edx
  const char *v9; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  int contactCount; // [rsp+40h] [rbp+18h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)pointerId,
    a3);
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(v5, pointerId, &contactCount);
  if ( ContactCountForPointerId < 0 )
  {
    v7 = 147;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      ContactCountForPointerId);
    return ContactCountForPointerId;
  }
  this->m_contactCount = contactCount;
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, pointerId);
  if ( ContactCountForPointerId < 0 )
  {
    v7 = 153;
    goto LABEL_3;
  }
  if ( SkipPointerFrameMessages(pointerId) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x9Au,
             "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v9);
}
