/*
 * XREFs of ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180259044
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180258B78 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802DCD90 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x1802550C8 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z @ 0x180255E54 (-_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180258AE0 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_LaunchDXP(
        const struct _GUID *a1,
        char *a2,
        const unsigned __int16 *a3,
        int a4,
        int *a5)
{
  __int64 v9; // rcx
  HRESULT v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McTemplateU0z((__int64)a1, (__int64)&Shell32_AutoPlay_DXP_Launch_Start, a3);
  *a5 = 0;
  ppv = 0LL;
  v10 = CoCreateInstance(
          &GUID_b8f87e75_d1d5_446b_931c_3f61b97bca7a,
          0LL,
          4u,
          &GUID_b3f5568f_efeb_4bde_9f38_1c2da61d24d3,
          &ppv);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a3,
            &v15);
    if ( v10 >= 0 )
    {
      v11 = 2;
      if ( _DXPDeviceHasDefaultHandler(a1) )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids);
        }
        *a5 = 1;
      }
      else if ( !a4 )
      {
        v11 = 6;
      }
      if ( !g_pAutoPlayForegroundControl )
        InitializeAutoPlayForegroundControl();
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
      if ( g_pAutoPlayForegroundControl )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 104LL))(v15, &v17);
        if ( v10 >= 0 )
        {
          if ( !*a5 )
            goto LABEL_20;
          v12 = v17 - *(_QWORD *)&GUID_NULL.Data1;
          if ( v17 == *(_QWORD *)&GUID_NULL.Data1 )
            v12 = v18 - *(_QWORD *)GUID_NULL.Data4;
          if ( v12 )
          {
LABEL_20:
            v13 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl
                                                                                         + 32LL))(g_pAutoPlayForegroundControl);
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Cu,
                (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
                v13);
            }
          }
        }
      }
      LeaveCriticalSection(&g_csAutoPlayForegroundControl);
      if ( v10 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
            v11);
        }
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v15 + 72LL))(v15, v11, &GUID_NULL);
        if ( v10 >= 0 )
        {
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
          CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
          LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
          v18 = v11;
          v17 = 1LL;
          WinSqmAddToStream(0LL, 5107LL, 1LL, &v17);
        }
      }
    }
    v9 = v15;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, (__int64)&Shell32_AutoPlay_DXP_Launch_Stop);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v10;
}
