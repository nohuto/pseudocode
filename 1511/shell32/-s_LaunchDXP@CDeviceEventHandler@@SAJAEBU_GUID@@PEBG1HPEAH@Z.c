/*
 * XREFs of ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1802A6DDC
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1802A68F4 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180304110 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x1802A2074 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z @ 0x1802A351C (-_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x1802A6858 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CDeviceEventHandler::s_LaunchDXP(
        const struct _GUID *a1,
        char *a2,
        const unsigned __int16 *a3,
        int a4,
        int *a5)
{
  HRESULT Instance; // esi
  unsigned int v9; // r14d
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    Template_z((__int64)a1, &Shell32_AutoPlay_DXP_Launch_Start, a3);
  *a5 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Instance = CoCreateInstance(
               &GUID_b8f87e75_d1d5_446b_931c_3f61b97bca7a,
               0LL,
               4u,
               &GUID_b3f5568f_efeb_4bde_9f38_1c2da61d24d3,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 a3,
                 &v14);
    if ( Instance >= 0 )
    {
      v9 = 2;
      if ( _DXPDeviceHasDefaultHandler(a1) )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x1Bu,
            (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
        *a5 = 1;
      }
      else if ( !a4 )
      {
        v9 = 6;
      }
      if ( !g_pAutoPlayForegroundControl )
        InitializeAutoPlayForegroundControl();
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
      if ( g_pAutoPlayForegroundControl )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 104LL))(v14, &v16);
        if ( Instance >= 0 )
        {
          if ( !*a5 )
            goto LABEL_20;
          v10 = v16 - *(_QWORD *)&GUID_NULL.Data1;
          if ( v16 == *(_QWORD *)&GUID_NULL.Data1 )
            v10 = v17 - *(_QWORD *)GUID_NULL.Data4;
          if ( v10 )
          {
LABEL_20:
            v11 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl
                                                                                         + 32LL))(g_pAutoPlayForegroundControl);
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                28LL,
                &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
                v11);
            }
          }
        }
      }
      LeaveCriticalSection(&g_csAutoPlayForegroundControl);
      if ( Instance >= 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 29LL, &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids, v9);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v14 + 72LL))(v14, v9, &GUID_NULL);
        if ( Instance >= 0 )
        {
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
          CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
          LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
          v17 = v9;
          v16 = 1LL;
          WinSqmAddToStream(0LL, 5107LL, 1LL, &v16);
        }
      }
    }
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_DXP_Launch_Stop);
  if ( *(_QWORD *)SecuritySet )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return (unsigned int)Instance;
}
