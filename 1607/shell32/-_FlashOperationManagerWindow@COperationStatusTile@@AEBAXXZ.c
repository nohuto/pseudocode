/*
 * XREFs of ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x180349778
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164AFC (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?AutoPauseOperation@COperationStatusTile@@UEAAJXZ @ 0x180344D70 (-AutoPauseOperation@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180347E78 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusTile::_FlashOperationManagerWindow(COperationStatusTile *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = 0LL;
    if ( (**v2)(v2, &GUID_0c3c904a_ad89_4851_9c3d_210c080cee18, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(v3, *((unsigned int *)this + 24), 1LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
