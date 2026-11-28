/*
 * XREFs of NtfsFsdShutdown @ 0x1C01C4030
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     McGenEventUnregister @ 0x1C0044658 (McGenEventUnregister.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, _IRP *a2)
{
  ULONG_PTR v3; // rax
  PREGHANDLE v4; // rcx
  PDEVICE_OBJECT v5; // rbx
  _BYTE v7[48]; // [rsp+40h] [rbp-278h] BYREF
  _BYTE v8[560]; // [rsp+70h] [rbp-248h] BYREF

  memset(v7, 0, 0x28uLL);
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext((__int64)a2, (__int64)v8);
  v3 = NtfsInitializeTopLevelIrp((__int64)v7, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v8, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C0078E70 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C0079210 )
  {
    NtfsForEachVcb((__int64)v8, 0LL, 0LL, (__int64)NtfsShutdownVirtualVolumeWorker, 0LL, 0, 1);
    NtfsForEachVcb((__int64)v8, 0LL, 0LL, (__int64)NtfsNotifyVirtualDiskOfShutdownWorker, 0LL, 0, 1);
  }
  NtfsForEachVcb((__int64)v8, 0LL, 0LL, (__int64)NtfsShutdownVolumeWorker, 0LL, 0, 1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C0078F88 )
  {
    EtwUnregister(qword_1C0078F88);
    qword_1C0078F88 = 0LL;
  }
  EtwUnregister(qword_1C0078040);
  qword_1C0078040 = 0LL;
  dword_1C0078020 = 0;
  McGenEventUnregister(v4);
  if ( RegHandle )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  NtfsExtendedCompleteRequestInternal((__int64)v8, a2, 0, a2 != 0LL, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5793ef24f767313caa5d9380bee44d30_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( WPPTraceSuite == 4 )
      {
        while ( v5 )
        {
          if ( *((_QWORD *)v5 + 7) )
            ((void (*)(void))pfnEtwUnregister)();
          v5 = (PDEVICE_OBJECT)*((_QWORD *)v5 + 2);
        }
      }
      else if ( WPPTraceSuite == 2 )
      {
        IoWMIRegistrationControl(v5, 0x80000002);
      }
      WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    }
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
