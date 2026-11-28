/*
 * XREFs of ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180026D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002784C (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x180223D80 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::SetValue(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        HSTRING a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int inited; // ebp
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v10; // rsi
  const WCHAR *v11; // r12
  LPCWCH *v12; // r15
  unsigned int v13; // edx
  __int64 v14; // r14
  int v16; // [rsp+28h] [rbp-30h]
  DWORD v17; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v7],
      (char)this);
  }
  if ( *((_BYTE *)this + 440)
    || (inited = SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(this), inited >= 0) )
  {
    inited = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v10 = 0LL;
    v11 = StringRawBuffer;
    if ( *((_QWORD *)this + 57) )
    {
      v12 = (LPCWCH *)((char *)this + 184);
      while ( CompareStringOrdinal(*v12, -1, v11, -1, 1) != 2 )
      {
        ++v10;
        ++v12;
        if ( v10 >= *((_QWORD *)this + 57) )
          goto LABEL_19;
      }
      if ( v10 != *((_QWORD *)this + 56) )
      {
        inited = SetSlateDefaultAT((unsigned __int16 *)((unsigned __int64)v11 & -(__int64)(v10 != 0)));
        if ( inited >= 0 )
          *((_QWORD *)this + 56) = v10;
      }
    }
  }
LABEL_19:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *p_TlsValue;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v14],
      (char)this,
      v16);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)inited;
}
