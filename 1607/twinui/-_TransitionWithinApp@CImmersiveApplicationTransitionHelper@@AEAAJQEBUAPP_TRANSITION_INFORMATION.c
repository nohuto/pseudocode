/*
 * XREFs of ?_TransitionWithinApp@CImmersiveApplicationTransitionHelper@@AEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z @ 0x180298BA8
 * Callers:
 *     ?BeginAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z @ 0x180173C40 (-BeginAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUAPP_TRANSITION_INFORM.c)
 * Callees:
 *     ?s_TransitionWindowWithRect@CImmersiveApplicationTransitionHelper@@AEAAXPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@@Z @ 0x180298C80 (-s_TransitionWindowWithRect@CImmersiveApplicationTransitionHelper@@AEAAXPEAUHWND__@@W4DWMTRANSIT.c)
 */

__int64 __fastcall CImmersiveApplicationTransitionHelper::_TransitionWithinApp(
        CImmersiveApplicationTransitionHelper *this,
        HWND *a2)
{
  int v4; // edi
  unsigned int PropW; // ebp
  char v6; // bl
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // rcx

  v4 = 0;
  PropW = (unsigned int)GetPropW(a2[4], L"AppWindowTransitionType");
  v6 = PropW;
  if ( *((_DWORD *)a2 + 6) == 1 )
    v6 = PropW | 1;
  if ( (v6 & 1) != 0 )
  {
    v4 = DwmpBeginTransitionRequestWithGUID(75LL, &unk_18067D778);
    if ( v4 >= 0 )
    {
      v8 = 285212672;
      if ( PropW )
        v8 = 289406976;
      if ( (v6 & 2) != 0 )
        v9 = v8 | 0x40000;
      else
        v9 = v8 | 0x200000;
      *((_DWORD *)this + 14) = 75;
      CImmersiveApplicationTransitionHelper::s_TransitionWindowWithRect(v7, a2[4], v9 & 0xFFFFF000 | 0x12, a2[6]);
      CImmersiveApplicationTransitionHelper::s_TransitionWindowWithRect(v10, a2[5], 285212691LL, a2[6]);
    }
  }
  return (unsigned int)v4;
}
