/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AAE8
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098740 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180098810 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x18047A9E8 (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AD38 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

HRESULT __fastcall TouchpadGestureInputProvider::_OnPointerDown(TouchpadGestureInputProvider *this, UINT32 pointerId)
{
  HRESULT ContactCountForPointerId; // edi
  unsigned int v5; // edx
  HRESULT v7; // eax
  HRESULT v8; // ebx
  const char *v9; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  int contactCount; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->m_contactCount )
  {
    ContactCountForPointerId = TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    if ( ContactCountForPointerId < 0 )
    {
      v5 = 126;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        ContactCountForPointerId);
      return ContactCountForPointerId;
    }
  }
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, pointerId, &contactCount);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 130;
    goto LABEL_4;
  }
  this->m_contactCount = contactCount;
  v7 = TouchpadGestureInputProvider::_ProcessPointerFrame(this, pointerId);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( SkipPointerFrameMessages(pointerId) )
      return 0;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x88u,
               "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
               v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x87u,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v7);
    return v8;
  }
}
