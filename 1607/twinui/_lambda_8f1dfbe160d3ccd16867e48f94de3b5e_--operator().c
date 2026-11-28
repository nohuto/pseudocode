/*
 * XREFs of _lambda_8f1dfbe160d3ccd16867e48f94de3b5e_::operator() @ 0x180183764
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801836F0 (-Run@-$CTaskWrapper@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z @ 0x18009A7B0 (-SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z.c)
 *     ?SetSystemVisual@CApplicationFrameWrapper@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z @ 0x1800BDD20 (-SetSystemVisual@CApplicationFrameWrapper@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 */

void __fastcall lambda_8f1dfbe160d3ccd16867e48f94de3b5e_::operator()(unsigned int *a1)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64); // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  void (__fastcall *v9)(__int64, __int64, int); // rax

  v2 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 72LL);
  v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL);
  if ( v3 == CApplicationFrameWrapper::SetSystemVisual )
    CApplicationFrameWrapper::SetSystemVisual(v2);
  else
    ((void (__fastcall *)(__int64, _QWORD))v3)(v2, *a1);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_56abf5285fad3925ef4a656512a03d75_Traceguids,
      *a1,
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL));
  v4 = *((_QWORD *)a1 + 1);
  v5 = *(_QWORD *)(v4 + 56);
  if ( v5 )
  {
    v6 = *(_DWORD *)(v4 + 148);
    v7 = *(_QWORD *)(v4 + 80);
    v8 = (unsigned int)(v6 != 0) + 4;
    v9 = *(void (__fastcall **)(__int64, __int64, int))(*(_QWORD *)v5 + 192LL);
    if ( v9 == CTaskWindow::SetPresentationState )
      CTaskWindow::SetPresentationState(v5, v7, v8);
    else
      v9(v5, v7, v8);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
}
