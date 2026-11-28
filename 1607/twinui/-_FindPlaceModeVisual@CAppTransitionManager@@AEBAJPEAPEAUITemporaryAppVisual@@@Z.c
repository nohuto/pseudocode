/*
 * XREFs of ?_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z @ 0x1802B8888
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::_FindPlaceModeVisual(
        CAppTransitionManager *this,
        struct ITemporaryAppVisual **a2)
{
  __int64 v3; // rcx
  int v4; // edi
  unsigned int i; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  struct ITemporaryAppVisual **v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v3 = *((_QWORD *)this + 23);
  v4 = -2147467259;
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, struct ITemporaryAppVisual ***))(*(_QWORD *)v3 + 24LL))(v3, &v10) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v10; ++i )
      {
        if ( v4 >= 0 )
          break;
        v6 = *((_QWORD *)this + 23);
        v9 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               i,
               &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
               &v9) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == 8 )
        {
          v4 = 0;
        }
        v7 = v9;
        if ( v9 )
        {
          v9 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  return (unsigned int)v4;
}
