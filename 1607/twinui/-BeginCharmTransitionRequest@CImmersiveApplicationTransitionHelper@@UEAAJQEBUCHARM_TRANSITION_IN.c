/*
 * XREFs of ?BeginCharmTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUCHARM_TRANSITION_INFORMATION@@@Z @ 0x180298650
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginCharmFlowTransitionRequest@CImmersiveApplicationTransitionHelper@@AEAAJPEAUHWND__@@0@Z @ 0x180298910 (-_BeginCharmFlowTransitionRequest@CImmersiveApplicationTransitionHelper@@AEAAJPEAUHWND__@@0@Z.c)
 *     ?_BeginCharmPopupTransitionRequest@CImmersiveApplicationTransitionHelper@@AEAAJPEAUHWND__@@0@Z @ 0x180298B08 (-_BeginCharmPopupTransitionRequest@CImmersiveApplicationTransitionHelper@@AEAAJPEAUHWND__@@0@Z.c)
 */

int __fastcall CImmersiveApplicationTransitionHelper::BeginCharmTransitionRequest(
        CImmersiveApplicationTransitionHelper *this,
        const struct CHARM_TRANSITION_INFORMATION *const a2)
{
  HWND v2; // rdi
  HWND v4; // rbx
  int result; // eax
  char v6; // r14
  bool v7; // si
  HWND v8; // r8

  v2 = (HWND)*((_QWORD *)a2 + 1);
  v4 = *(HWND *)a2;
  if ( !*((_BYTE *)this + 16) )
    return -2147483638;
  v6 = 1;
  v7 = ((unsigned __int8)GetPropW(v2, L"AppWindowTransitionType") & 4) != 0;
  if ( ((unsigned __int8)GetPropW(v4, L"AppWindowTransitionType") & 4) != 0 )
  {
    v8 = v4;
  }
  else
  {
    v6 = 0;
    v8 = 0LL;
  }
  result = CImmersiveApplicationTransitionHelper::_BeginCharmPopupTransitionRequest(
             (CImmersiveApplicationTransitionHelper *)((char *)this - 24),
             (HWND)((unsigned __int64)v2 & -(__int64)v7),
             v8);
  if ( result >= 0 )
  {
    if ( v6 )
      v4 = 0LL;
    if ( v7 )
      v2 = 0LL;
    return CImmersiveApplicationTransitionHelper::_BeginCharmFlowTransitionRequest(
             (CImmersiveApplicationTransitionHelper *)((char *)this - 24),
             v2,
             v4);
  }
  return result;
}
