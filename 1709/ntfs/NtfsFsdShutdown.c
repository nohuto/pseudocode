/*
 * XREFs of NtfsFsdShutdown @ 0x1C01F2D70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     McGenEventUnregister @ 0x1C004A8CC (McGenEventUnregister.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, _IRP *a2)
{
  ULONG_PTR v3; // rax
  PREGHANDLE v4; // rcx
  __int64 v5; // r9
  PDEVICE_OBJECT v6; // rbx
  _BYTE v8[48]; // [rsp+40h] [rbp-278h] BYREF
  _BYTE v9[560]; // [rsp+70h] [rbp-248h] BYREF

  memset(v8, 0, 0x28uLL);
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext((__int64)a2, (__int64)v9);
  v3 = NtfsInitializeTopLevelIrp((__int64)v8, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v9, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C00841F0 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C00845A0 )
  {
    NtfsForEachVcb((__int64)v9, 0LL, 0LL, (__int64)NtfsShutdownVirtualVolumeWorker, 0LL, 0, 1);
    NtfsForEachVcb((__int64)v9, 0LL, 0LL, (__int64)NtfsNotifyVirtualDiskOfShutdownWorker, 0LL, 0, 1);
  }
  NtfsForEachVcb((__int64)v9, 0LL, 0LL, (__int64)NtfsShutdownVolumeWorker, 0LL, 0, 1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C0084318 )
  {
    EtwUnregister(qword_1C0084318);
    qword_1C0084318 = 0LL;
  }
  EtwUnregister(qword_1C00830B0);
  qword_1C00830B0 = 0LL;
  dword_1C0083090 = 0;
  McGenEventUnregister(v4);
  if ( qword_1C0084310 )
  {
    EtwUnregister(qword_1C0084310);
    qword_1C0084310 = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)v9, a2, 0, v5, 1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5793ef24f767313caa5d9380bee44d30_Traceguids);
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( WPPTraceSuite == 4 )
      {
        while ( v6 )
        {
          if ( *((_QWORD *)v6 + 7) )
            ((void (*)(void))pfnEtwUnregister)();
          v6 = (PDEVICE_OBJECT)*((_QWORD *)v6 + 2);
        }
      }
      else if ( WPPTraceSuite == 2 )
      {
        IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
      }
      WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    }
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
