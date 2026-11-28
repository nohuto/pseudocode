/*
 * XREFs of ?GetProperty@WiFiPaidDescription@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180091C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800909E8 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     WPP_SF_sqSq @ 0x18009E90C (WPP_SF_sqSq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::WiFiPaidDescription::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  PCWSTR StringRawBuffer; // rax
  int Boolean; // edi
  const unsigned __int16 *v10; // r8
  struct SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  PVOID *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rdx
  char *v15; // r9
  int v16; // edx
  unsigned int v17; // edx
  __int64 v18; // rdx
  unsigned int v19; // edx
  __int64 v20; // rsi
  __int64 v22; // [rsp+28h] [rbp-50h]
  DWORD v23; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqSq(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)StringRawBuffer, (char)a3);
  }
  *a3 = 0LL;
  Boolean = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF238, v7) )
  {
    Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)Instance + 180) == 0, a3);
    if ( Boolean < 0 )
    {
      v12 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_32;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_26;
      v13 = 5 * (*Value + 1);
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      v15 = &asc_1802FF710[v14];
      v16 = 297;
      goto LABEL_16;
    }
LABEL_25:
    v12 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_26;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF210, v10) )
    goto LABEL_25;
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(this[30], a3);
  if ( Boolean >= 0 )
    goto LABEL_25;
  v12 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_32;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v17 = 5 * (*Value + 1);
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v15 = &asc_1802FF710[v18];
    v16 = 298;
LABEL_16:
    WPP_SF_sD(
      (unsigned int)v12[2],
      v16,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (_DWORD)v15,
      Boolean);
    v12 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_26:
  if ( v12 != &WPP_GLOBAL_Control && *((char *)v12 + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    LODWORD(v22) = Boolean;
    WPP_SF_sqd(
      (TRACEHANDLE)v12[2],
      0x12Bu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v20],
      this,
      v22);
  }
LABEL_32:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)Boolean;
}
