/*
 * XREFs of ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z @ 0x1800BBDE0
 * Callers:
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0001@@W4GHOST_STATUS@@@Z @ 0x1800B9CE0 (-ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core.c)
 * Callees:
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z @ 0x18009A7B0 (-SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z.c)
 *     ??$_AddTaskToQueue@V_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@CFrameApplicationPresentation@@AEAAJV_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@Z @ 0x1800BAD28 (--$_AddTaskToQueue@V_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@CFrameApplicationPresentation@@A.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 */

__int64 __fastcall CFrameApplicationPresentation::SetSystemVisual(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  void (__fastcall *v6)(__int64, __int64, int); // rax
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_56abf5285fad3925ef4a656512a03d75_Traceguids,
      a2,
      *(_DWORD *)(a1 + 40));
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v6 = *(void (__fastcall **)(__int64, __int64, int))(*(_QWORD *)v4 + 192LL);
    if ( v6 == CTaskWindow::SetPresentationState )
      CTaskWindow::SetPresentationState(v4, v5, 3);
    else
      v6(v4, v5, 3);
  }
  LODWORD(v8) = a2;
  *((_QWORD *)&v8 + 1) = a1;
  *(_DWORD *)(a1 + 148) = a2;
  CFrameApplicationPresentation::_AddTaskToQueue<_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_>((_DWORD *)a1, &v8);
  return 0LL;
}
