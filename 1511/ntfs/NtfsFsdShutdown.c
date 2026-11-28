/*
 * XREFs of NtfsFsdShutdown @ 0x1C01C55F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     McGenEventUnregister @ 0x1C004446C (McGenEventUnregister.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rax
  PREGHANDLE v4; // rcx
  __int64 v5; // r9
  PDEVICE_OBJECT v6; // rbx
  _BYTE v8[48]; // [rsp+40h] [rbp-278h] BYREF
  _WORD v9[280]; // [rsp+70h] [rbp-248h] BYREF

  memset(v8, 0, 40);
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(a2, v9);
  v3 = NtfsInitializeTopLevelIrp((__int64)v8, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v9, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C0073F50 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C00742D0 )
  {
    NtfsForEachVcb((__int64)v9, 0LL, 0LL, (__int64)NtfsShutdownVirtualVolumeWorker, 0LL, 0, 1);
    NtfsForEachVcb((__int64)v9, 0LL, 0LL, (__int64)NtfsNotifyVirtualDiskOfShutdownWorker, 0LL, 0, 1);
  }
  NtfsForEachVcb((__int64)v9, 0LL, 0LL, (__int64)NtfsShutdownVolumeWorker, 0LL, 0, 1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C0074048 )
  {
    EtwUnregister(qword_1C0074048);
    qword_1C0074048 = 0LL;
  }
  if ( qword_1C0074040 )
  {
    EtwUnregister(qword_1C0074040);
    qword_1C0074040 = 0LL;
  }
  EtwUnregister(qword_1C0073060);
  qword_1C0073060 = 0LL;
  dword_1C0073040 = 0;
  McGenEventUnregister(v4);
  if ( RegHandle )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)v9, a2, 0, v5, 1);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ebff8cb4aff89fd5bf785bc1cc6d52df_Traceguids);
      v6 = WPP_GLOBAL_Control;
    }
    if ( v6 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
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
        IoWMIRegistrationControl(v6, 0x80000002);
      }
      WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    }
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
