/*
 * XREFs of RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C0005D00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C000231C (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall RootHub_EvtHubParentQueryInterfaceRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rsi
  unsigned int v7; // edx
  unsigned __int16 v8; // ax
  int v9; // ecx
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+30h] [rbp-18h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E228);
  v5 = *(_DWORD **)(v4 + 16);
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( *(_WORD *)a3 == 136 )
  {
    v8 = *((_WORD *)a3 + 1);
    if ( v8 == 1013 )
    {
      memset(a3, 0, 0x88uLL);
      *a3 = 66388104;
      *((_QWORD *)a3 + 2) = guard_check_icall_nop;
      v7 = 0;
      *((_QWORD *)a3 + 1) = v6;
      *((_QWORD *)a3 + 3) = guard_check_icall_nop;
      *((_BYTE *)a3 + 32) = 0;
      *((_BYTE *)a3 + 52) = 1;
      a3[24] = v5[34];
      a3[25] = v5[35];
      v9 = v5[36];
      *((_QWORD *)a3 + 7) = RootHub_WasResetOnResume;
      *((_QWORD *)a3 + 8) = RootHub_WasDeviceProgrammingLostOnResume;
      *((_QWORD *)a3 + 11) = &RootHub_GetHubSymbolicLinkName;
      a3[26] = v9;
      *((_QWORD *)a3 + 5) = v6;
    }
    else
    {
      v14 = v8;
      v12 = 1013;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x44u,
        (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
        v12,
        v14);
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    v13 = *(unsigned __int16 *)a3;
    v11 = 136;
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x43u,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      v11,
      v13);
    return (unsigned int)-1073741789;
  }
  return v7;
}
