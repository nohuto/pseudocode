/*
 * XREFs of ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053EA68
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180132D30 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x18053E800 (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053EB78 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerUpdate(
        TouchpadGestureInputProvider *this,
        UINT32 a2,
        __int64 a3)
{
  TouchpadGestureInputProvider *v5; // rcx
  int ContactCountForPointerId; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+18h] BYREF

  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6668147LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(v5, a2, &v12);
  v7 = ContactCountForPointerId;
  if ( ContactCountForPointerId < 0 )
  {
    v8 = 147LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)ContactCountForPointerId);
    return v7;
  }
  *((_DWORD *)this + 12) = v12;
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, a2);
  v7 = ContactCountForPointerId;
  if ( ContactCountForPointerId < 0 )
  {
    v8 = 153LL;
    goto LABEL_3;
  }
  if ( SkipPointerFrameMessages(a2) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x9A,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v10);
}
