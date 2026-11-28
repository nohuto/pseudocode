/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053E900
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180132D30 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180132E10 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x18053E800 (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053EB78 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerDown(TouchpadGestureInputProvider *this, UINT32 a2)
{
  int ContactCountForPointerId; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 12) )
  {
    ContactCountForPointerId = TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    v5 = ContactCountForPointerId;
    if ( ContactCountForPointerId < 0 )
    {
      v6 = 126LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)ContactCountForPointerId);
      return v5;
    }
  }
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, a2, &v12);
  v5 = ContactCountForPointerId;
  if ( ContactCountForPointerId < 0 )
  {
    v6 = 130LL;
    goto LABEL_4;
  }
  *((_DWORD *)this + 12) = v12;
  v8 = TouchpadGestureInputProvider::_ProcessPointerFrame(this, a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( SkipPointerFrameMessages(a2) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x88,
               (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
               v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
