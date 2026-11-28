/*
 * XREFs of ?BeginAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z @ 0x180173C40
 * Callers:
 *     ?PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z @ 0x18007CDC0 (-PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z.c)
 * Callees:
 *     ?_TransitionWithinApp@CImmersiveApplicationTransitionHelper@@AEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z @ 0x180298BA8 (-_TransitionWithinApp@CImmersiveApplicationTransitionHelper@@AEAAJQEBUAPP_TRANSITION_INFORMATION.c)
 */

__int64 __fastcall CImmersiveApplicationTransitionHelper::BeginAppTransitionRequest(
        CImmersiveApplicationTransitionHelper *this,
        const struct APP_TRANSITION_INFORMATION *const a2)
{
  unsigned int v2; // r8d
  int v3; // ebx
  char v4; // r9
  char v5; // r10
  char v6; // al
  int v7; // r10d
  bool v8; // bl

  v2 = 0;
  if ( !*((_BYTE *)this + 16) )
    return (unsigned int)-2147483638;
  v3 = *((_DWORD *)a2 + 5);
  v4 = 1;
  if ( v3 == 6 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( (unsigned int)(v3 - 1) <= 2 )
    {
      v6 = 1;
      goto LABEL_5;
    }
  }
  v6 = 0;
LABEL_5:
  if ( (v5 || v6 && (*((_DWORD *)a2 + 4) == 1 || *((_DWORD *)a2 + 4) == 8))
    && !*((_DWORD *)this + 16)
    && *((_DWORD *)a2 + 3) != 6 )
  {
    v7 = *((_DWORD *)a2 + 4);
    if ( v7 != 6 )
    {
      v8 = v3 == 6;
      if ( !*((_BYTE *)a2 + 56) || v7 != 1 && v7 != 8 || v7 == 1 || *((_QWORD *)a2 + 5) == *((_QWORD *)a2 + 4) )
        v4 = 0;
      if ( v8 || v4 )
        return (unsigned int)CImmersiveApplicationTransitionHelper::_TransitionWithinApp(
                               (CImmersiveApplicationTransitionHelper *)((char *)this - 24),
                               a2);
    }
  }
  return v2;
}
