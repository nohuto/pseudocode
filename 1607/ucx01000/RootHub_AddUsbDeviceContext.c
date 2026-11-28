/*
 * XREFs of RootHub_AddUsbDeviceContext @ 0x1C0003570
 * Callers:
 *     _UcxRootHubCreate @ 0x1C0003C50 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027C0 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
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
  PWDF_DRIVER_GLOBALS v13; // rcx
  __int64 v14; // rax
  _QWORD v16[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF

  memset(v16, 0, 0x38uLL);
  v16[6] = off_1C001E0C8;
  LODWORD(v16[0]) = 56;
  v16[3] = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
         WdfDriverGlobals,
         a2,
         v16,
         &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C001E070);
    *(_DWORD *)v17 = 1769366852;
    *(_QWORD *)(v17 + 16) = a2;
    *(_QWORD *)(v17 + 24) = v6;
    *(_DWORD *)(v17 + 4) = 3;
    *(_DWORD *)(v17 + 252) = 3;
    v7 = (_QWORD *)(v17 + 80);
    *(_QWORD *)(v17 + 88) = v17 + 80;
    *v7 = v7;
    v8 = (_QWORD *)(v17 + 96);
    *(_QWORD *)(v17 + 104) = v17 + 96;
    *v8 = v8;
    v9 = (_QWORD *)(v17 + 48);
    *(_QWORD *)(v17 + 56) = v17 + 48;
    *v9 = v9;
    v10 = v17;
    *(_QWORD *)(v17 + 72) = 0LL;
    *(_QWORD *)(v10 + 64) = 0LL;
    v11 = (_QWORD *)(v17 + 432);
    *(_QWORD *)(v17 + 440) = v17 + 432;
    *v11 = v11;
    v12 = (_QWORD *)(v17 + 112);
    *(_QWORD *)(v17 + 120) = v17 + 112;
    *v12 = v12;
    KeInitializeSpinLock((PKSPIN_LOCK)(v17 + 424));
    KeInitializeSpinLock((PKSPIN_LOCK)(v17 + 128));
    v13 = WdfDriverGlobals;
    *(_BYTE *)(v17 + 388) = 0;
    *(_BYTE *)(v17 + 390) = 0;
    *(_BYTE *)(v17 + 391) = 1;
    *(_BYTE *)(v17 + 392) = 1;
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            v13,
            a2,
            off_1C001E140);
    *(_QWORD *)(v14 + 184) = v17;
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x1Cu,
      (__int64)&WPP_4ee752f76acd3e48dd8fa212ea4ff719_Traceguids,
      a2,
      v17);
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x1Bu,
      (__int64)&WPP_4ee752f76acd3e48dd8fa212ea4ff719_Traceguids,
      v4);
  }
  return v5;
}
