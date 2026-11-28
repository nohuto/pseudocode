/*
 * XREFs of ?GetVPNAuthTypeAndName@@YAXKKKPEAW4VPNAuthType@@PEAPEAG@Z @ 0x1800A26C8
 * Callers:
 *     ?_Init@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBG0_N@Z @ 0x1800AB23C (-_Init@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBG0_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ?_GetEapFriendlyName@@YAXKPEAPEAG@Z @ 0x1800A37BC (-_GetEapFriendlyName@@YAXKPEAPEAG@Z.c)
 *     WPP_SF_sddd @ 0x1800A3A50 (WPP_SF_sddd.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GetVPNAuthTypeAndName(int a1, int a2, unsigned int a3, enum VPNAuthType *a4, unsigned __int16 **a5)
{
  int *Value; // rbx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned __int16 **v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // rsi
  DWORD v15; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sddd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)"                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                ",
      (unsigned int)&asc_180300C00[v11],
      a1,
      a2,
      a3);
  }
  *(_DWORD *)a4 = 3;
  v12 = a5;
  *a5 = 0LL;
  if ( (a1 & 0x28000000) != 0 )
    goto LABEL_14;
  if ( (a1 & 0x20000) != 0 )
  {
    if ( a3 == 26 )
    {
LABEL_14:
      *(_DWORD *)a4 = 0;
      goto LABEL_21;
    }
    if ( a3 == 13 )
    {
      *(_DWORD *)a4 = 1;
    }
    else if ( a3 == 21 && (a2 & 0x10000000) != 0 )
    {
      *(_DWORD *)a4 = 2;
    }
    else
    {
      *(_DWORD *)a4 = 3;
      _GetEapFriendlyName(a3, v12);
    }
  }
LABEL_21:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_180300C00[v14]);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
}
