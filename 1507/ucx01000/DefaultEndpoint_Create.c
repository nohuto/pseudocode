/*
 * XREFs of DefaultEndpoint_Create @ 0x1C000B530
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     Endpoint_Delete @ 0x1C000B940 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x1C00186C8 (Etw_UcxEndpointCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall DefaultEndpoint_Create(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD v19[18]; // [rsp+30h] [rbp-A8h] BYREF

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001E0B8);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 40LL);
  memset(v19, 0, sizeof(v19));
  v19[0] = 0x274697045LL;
  v19[1] = a2;
  LODWORD(v19[2]) = 1;
  LOBYTE(v19[16]) = 1;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(v8 + 200))(v9, a2, a3, v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v19[5],
            off_1C001E040);
    v13 = v12;
    if ( !*(_QWORD *)(v12 + 16) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0xBu,
        (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
        v12);
      v11 = -1073741595;
      if ( !*(_BYTE *)(*(_QWORD *)(v13 + 64) + 921LL) )
        goto LABEL_8;
      __debugbreak();
    }
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xAu,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      v10);
  }
  if ( v11 >= 0 )
  {
    v14 = v19[5];
    *a4 = v19[5];
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v14,
            off_1C001E040);
    Etw_UcxEndpointCreate(v16, v15);
    return (unsigned int)v11;
  }
LABEL_8:
  v17 = v19[5];
  *a4 = 0LL;
  if ( v17 )
    Endpoint_Delete(a1, a2);
  return (unsigned int)v11;
}
