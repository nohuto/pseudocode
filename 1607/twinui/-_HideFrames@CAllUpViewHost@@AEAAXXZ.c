/*
 * XREFs of ?_HideFrames@CAllUpViewHost@@AEAAXXZ @ 0x180426E1C
 * Callers:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1800196F4 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180019F10 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAllUpViewHost::_HideFrames(CAllUpViewHost *this)
{
  __int64 v1; // rdi
  __int64 v2; // rbx

  v1 = *((_QWORD *)this + 33);
  v2 = v1 + 32LL * *((_QWORD *)this + 34);
  while ( v1 != v2 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8) + 64LL))(*(_QWORD *)(v1 + 8));
    v1 += 32LL;
  }
}
