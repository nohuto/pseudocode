/*
 * XREFs of ?_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJ_N@Z @ 0x18001E5C0
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x18001F000 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_EndDWMTransitionRequest(CAppTransitionManager *this, char a2)
{
  int v3; // ecx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 69);
  if ( v3 )
  {
    if ( !a2 && v3 == 68 || (v4 = DwmpEndTransitionRequest(), v5 = v4, v4 >= 0) )
    {
      *((_DWORD *)this + 69) = 0;
      return 0LL;
    }
    v8 = (unsigned int)v4;
    v7 = 833LL;
  }
  else
  {
    v5 = -2147019873;
    v7 = 828LL;
    v8 = 2147947423LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)v8,
    v9);
  return v5;
}
