/*
 * XREFs of ?HandleNotification@CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BF030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CDisplayPageStatusHandler::HandleNotification(__int64 a1, int a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  RTL_SRWLOCK *v11; // rbx
  const HSTRING__ *v12; // rdx
  RTL_SRWLOCK *v13; // rcx
  unsigned int v14; // ecx
  DWORD v15; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v5],
        a1 - 200);
  }
  v6 = *(_QWORD *)(a1 - 120);
  if ( v6 )
  {
    v7 = *(_DWORD *)(v6 + 16);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 && (!a2 || a2 == 7) )
            {
              v11 = (RTL_SRWLOCK *)(a1 - 200);
              SystemSettings::DataModel::CSettingBase::OnValueChanged(
                (RTL_SRWLOCK *)(a1 - 200),
                (const WCHAR *)&stru_180392CA0);
              v12 = (const HSTRING__ *)L"IsApplicable";
LABEL_29:
              v13 = v11;
              goto LABEL_30;
            }
          }
          else if ( !a2 || a2 == 8 )
          {
            v11 = (RTL_SRWLOCK *)(a1 - 200);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (RTL_SRWLOCK *)(a1 - 200),
              (const WCHAR *)&stru_180392C50);
            v12 = &stru_180392C30;
            goto LABEL_29;
          }
        }
        else if ( !a2 || a2 == 17 )
        {
          v13 = (RTL_SRWLOCK *)(a1 - 200);
          v12 = &stru_180392BD8;
LABEL_30:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, (const WCHAR *)v12);
        }
      }
      else if ( a2 == 15 )
      {
        v11 = (RTL_SRWLOCK *)(a1 - 200);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)(a1 - 200),
          (const WCHAR *)&stru_180392B80);
        v12 = &stru_180392C00;
        goto LABEL_29;
      }
    }
    else if ( !a2 )
    {
      v11 = (RTL_SRWLOCK *)(a1 - 200);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_180392B30);
      v12 = &stru_180392BB0;
      goto LABEL_29;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v14],
        a1 - 200);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
}
