/*
 * XREFs of ?InitializeForTagging@CAppTransitionTargetManager@@UEAAJPEBUAnimationPassState@@K@Z @ 0x18001DB50
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EE48 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionTargetManager::InitializeForTagging(
        CAppTransitionTargetManager *this,
        const struct AnimationPassState *a2,
        int a3)
{
  __int64 result; // rax
  __int128 v4; // xmm1
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 96) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL,
      v5);
    return 2147500037LL;
  }
  else
  {
    result = 0LL;
    *((_OWORD *)this + 4) = *(_OWORD *)a2;
    v4 = *((_OWORD *)a2 + 1);
    *((_DWORD *)this + 25) = a3;
    *((_BYTE *)this + 96) = 1;
    *((_OWORD *)this + 5) = v4;
  }
  return result;
}
