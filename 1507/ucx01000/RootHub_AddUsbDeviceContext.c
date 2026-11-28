/*
 * XREFs of RootHub_AddUsbDeviceContext @ 0x1C00035E0
 * Callers:
 *     _UcxRootHubCreate @ 0x1C0003C90 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002830 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall RootHub_AddUsbDeviceContext(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  _QWORD v15[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+20h] BYREF

  memset(v15, 0, 0x38uLL);
  v15[6] = off_1C001E0B8;
  LODWORD(v15[0]) = 56;
  v15[3] = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
         WdfDriverGlobals,
         a2,
         v15,
         &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C001E138);
    *(_DWORD *)v16 = 1769366852;
    *(_QWORD *)(v16 + 16) = a2;
    *(_QWORD *)(v16 + 24) = v6;
    *(_DWORD *)(v16 + 4) = 3;
    *(_DWORD *)(v16 + 236) = 3;
    v7 = (_QWORD *)(v16 + 80);
    *(_QWORD *)(v16 + 88) = v16 + 80;
    *v7 = v7;
    v8 = (_QWORD *)(v16 + 96);
    *(_QWORD *)(v16 + 104) = v16 + 96;
    *v8 = v8;
    v9 = (_QWORD *)(v16 + 48);
    *(_QWORD *)(v16 + 56) = v16 + 48;
    *v9 = v9;
    v10 = v16;
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_QWORD *)(v10 + 64) = 0LL;
    v11 = (_QWORD *)(v16 + 416);
    *(_QWORD *)(v16 + 424) = v16 + 416;
    *v11 = v11;
    v12 = (_QWORD *)(v16 + 112);
    *(_QWORD *)(v16 + 120) = v16 + 112;
    *v12 = v12;
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 408));
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 128));
    *(_BYTE *)(v16 + 372) = 0;
    *(_BYTE *)(v16 + 374) = 0;
    *(_BYTE *)(v16 + 375) = 1;
    *(_BYTE *)(v16 + 376) = 1;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C001E018);
    *(_QWORD *)(v13 + 184) = v16;
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x1Cu,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      a2,
      v16);
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x1Bu,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      v4);
  }
  return v5;
}
