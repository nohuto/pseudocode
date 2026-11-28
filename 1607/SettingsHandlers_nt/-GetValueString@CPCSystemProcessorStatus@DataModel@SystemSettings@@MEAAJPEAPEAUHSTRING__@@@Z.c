/*
 * XREFs of ?GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CDD20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEAUHSTRING__@@@Z @ 0x1801CE660 (-_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemProcessorStatus *this,
        HSTRING *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  unsigned int v6; // edi
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v8; // rax
  unsigned int FormattedProcessorText; // ebx
  unsigned int v10; // edx
  __int64 v11; // r14
  unsigned int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
        &asc_1803B3470[479LL - v5],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_PCSystemProcessorSingleton);
  v6 = dword_180451018;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_PCSystemProcessorSingleton);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_PCSystemProcessorSingleton);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(&string + 1), 0LL);
  FormattedProcessorText = SystemSettings::DataModel::CPCSystemProcessorStatus::_GetFormattedProcessorText(
                             this,
                             StringRawBuffer,
                             v8,
                             v6,
                             a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = FormattedProcessorText;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
      &asc_1803B3470[v11],
      this,
      v13,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return FormattedProcessorText;
}
