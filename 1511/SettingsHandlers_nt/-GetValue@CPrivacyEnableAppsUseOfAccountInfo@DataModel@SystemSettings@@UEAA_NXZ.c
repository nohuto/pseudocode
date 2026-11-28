/*
 * XREFs of ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800DF390
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E1714 (-_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18021659C (SHRegGetBOOLWithREGSAM.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::GetValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  int *Value; // rbx
  int v3; // r9d
  unsigned __int8 v4; // di
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int v7; // eax
  int v8; // r9d
  unsigned int v9; // edx
  __int64 v10; // rsi
  int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+70h] [rbp+8h] BYREF
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  v4 = 1;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_4dee3e2e1f975fff39a5498036f916aa_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_4dee3e2e1f975fff39a5498036f916aa_Traceguids,
        &asc_1803055D0[479LL - v6],
        this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 192) )
  {
    SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = *((_DWORD *)this + 47);
  if ( !v7 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                -2147483647,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                (unsigned int)L"AppsReadAccess",
                v3,
                (__int64)&v13) >= 0
      || (int)SHRegGetBOOLWithREGSAM(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                (unsigned int)L"AppsReadAccess",
                v8,
                (__int64)&v13) >= 0 )
    {
      v5 = (PVOID *)WPP_GLOBAL_Control;
      if ( v13 )
        goto LABEL_21;
    }
    else
    {
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    goto LABEL_20;
  }
  if ( v7 != 1 )
LABEL_20:
    v4 = 0;
LABEL_21:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v4;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0xBu,
      &WPP_4dee3e2e1f975fff39a5498036f916aa_Traceguids,
      &asc_1803055D0[v10],
      this,
      v12,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v4;
}
