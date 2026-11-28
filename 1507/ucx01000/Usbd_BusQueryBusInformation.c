/*
 * XREFs of Usbd_BusQueryBusInformation @ 0x1C0013AF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000231C (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001A000 (memmove.c)
 */

__int64 __fastcall Usbd_BusQueryBusInformation(__int64 a1, int a2, __int64 a3, unsigned int *a4, unsigned int *a5)
{
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned int v11; // ebx
  size_t v12; // rcx
  unsigned int v13; // eax
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // r9
  void *v16; // rdx
  __int64 v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+30h] [rbp-48h]
  unsigned __int16 v20; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+48h] [rbp-30h]

  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E0B8);
  v10 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v9 + 236) > 2u )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0xAu,
      (__int64)&WPP_25f7cfe5fa1b4c13c27573a7673dd13c_Traceguids);
  v11 = 0;
  if ( *(_QWORD *)(v10 + 64) )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0xBu,
      (__int64)&WPP_25f7cfe5fa1b4c13c27573a7673dd13c_Traceguids);
    return (unsigned int)-1073741637;
  }
  if ( !a2 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0xCu,
        (__int64)&WPP_25f7cfe5fa1b4c13c27573a7673dd13c_Traceguids,
        a1);
      v14 = WPP_GLOBAL_Control;
    }
    if ( a5 )
    {
      *a5 = 8;
      v14 = WPP_GLOBAL_Control;
    }
    if ( *a4 >= 8 )
    {
      *a4 = 8;
      *(_QWORD *)a3 = 4000000LL;
      return v11;
    }
    v11 = -1073741789;
    v19 = 8;
    v15 = 13;
    LODWORD(v18) = *a4;
    goto LABEL_19;
  }
  if ( a2 != 1 )
    return (unsigned int)-1073741637;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      9u,
      0xEu,
      (__int64)&WPP_25f7cfe5fa1b4c13c27573a7673dd13c_Traceguids,
      a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, unsigned __int16 *))(WdfFunctions_01015 + 2472))(
    WdfDriverGlobals,
    *(_QWORD *)(v10 + 248),
    &v20);
  v12 = v20;
  v13 = v20 + 16;
  if ( a5 )
    *a5 = v13;
  if ( *a4 < v13 )
  {
    v11 = -1073741789;
    v14 = WPP_GLOBAL_Control;
    v15 = 15;
    v19 = v13;
    LODWORD(v18) = *a4;
LABEL_19:
    WPP_RECORDER_SF_dd(
      (__int64)v14->DeviceExtension,
      3u,
      9u,
      v15,
      (__int64)&WPP_25f7cfe5fa1b4c13c27573a7673dd13c_Traceguids,
      v18,
      v19);
    return v11;
  }
  v16 = Src;
  *a4 = v13;
  *(_DWORD *)(a3 + 8) = v12;
  *(_QWORD *)a3 = 4000000LL;
  memmove((void *)(a3 + 12), v16, v12);
  return v11;
}
