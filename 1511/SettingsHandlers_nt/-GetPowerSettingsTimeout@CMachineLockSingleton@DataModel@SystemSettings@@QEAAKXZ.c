/*
 * XREFs of ?GetPowerSettingsTimeout@CMachineLockSingleton@DataModel@SystemSettings@@QEAAKXZ @ 0x1801F1AC8
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F4800 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMachineLockSingleton::GetPowerSettingsTimeout(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  int *Value; // rbx
  unsigned int v2; // ecx
  __int64 v3; // rcx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rdi
  unsigned int v11; // edi
  PULONG Type; // [rsp+20h] [rbp-40h]
  int Typec; // [rsp+20h] [rbp-40h]
  PULONG Typea; // [rsp+20h] [rbp-40h]
  PULONG Typeb; // [rsp+20h] [rbp-40h]
  DWORD v17; // [rsp+40h] [rbp-20h] BYREF
  int TlsValue; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  int *v20; // [rsp+58h] [rbp-8h]
  SystemSettings::DataModel::CMachineLockSingleton *Buffer; // [rsp+90h] [rbp+30h] BYREF
  PULONG v22; // [rsp+98h] [rbp+38h] BYREF
  int pvParam; // [rsp+A0h] [rbp+40h] BYREF
  DWORD BufferSize; // [rsp+A8h] [rbp+48h] BYREF

  Buffer = this;
  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  LODWORD(v22) = -1;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) < 0 )
    goto LABEL_40;
  pvParam = 0;
  if ( SystemParametersInfoW(0x76u, 0, &pvParam, 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v2 = 5 * (*Value + 1);
      if ( v2 > 0x1E1 )
        v3 = 0LL;
      else
        v3 = 479LL - v2;
      Typec = pvParam;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
        &asc_18032AEB0[v3],
        Typec);
    }
    if ( pvParam
      && SystemParametersInfoW(0xEu, 0, &v22, 0)
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v4 = 5 * (*Value + 1);
      if ( v4 > 0x1E1 )
        v5 = 0LL;
      else
        v5 = 479LL - v4;
      LODWORD(Type) = (_DWORD)v22;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
        &asc_18032AEB0[v5],
        Type);
    }
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  if ( !(_BYTE)word_1803A56DB )
    goto LABEL_40;
  LODWORD(Buffer) = -1;
  BufferSize = 4;
  PowerReadACValue(
    0LL,
    (const GUID *)SchemeGuid,
    &GUID_SLEEP_SUBGROUP,
    &GUID_STANDBY_TIMEOUT,
    0LL,
    (LPBYTE)&Buffer,
    &BufferSize);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v6 = 5 * (*Value + 1);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    LODWORD(Typea) = (_DWORD)Buffer;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
      &asc_18032AEB0[v7],
      Typea);
  }
  v8 = (int)v22;
  if ( (unsigned int)v22 >= (unsigned int)Buffer )
    v8 = (int)Buffer;
  LODWORD(v22) = v8;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
  if ( unk_1803A56DA )
  {
    LODWORD(Buffer) = -1;
    BufferSize = 4;
    PowerReadDCValue(
      0LL,
      (const GUID *)SchemeGuid,
      &GUID_SLEEP_SUBGROUP,
      &GUID_STANDBY_TIMEOUT,
      0LL,
      (PUCHAR)&Buffer,
      &BufferSize);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 5 * (*Value + 1);
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      LODWORD(Typeb) = (_DWORD)Buffer;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
        &asc_18032AEB0[v10],
        Typeb);
    }
    v11 = (unsigned int)v22;
    if ( (unsigned int)v22 >= (unsigned int)Buffer )
      v11 = (unsigned int)Buffer;
    LODWORD(v22) = v11;
  }
  else
  {
LABEL_40:
    v11 = (unsigned int)v22;
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v11;
}
