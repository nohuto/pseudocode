/*
 * XREFs of ?GetProperty@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180173E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetProperty(
        SystemSettings::DataModel::CRestorePCSettings *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  int *p_TlsValue; // rbx
  unsigned int v9; // ecx
  struct IInspectable **v10; // r8
  const wchar_t *v11; // rcx
  unsigned int ResourceStringValue; // eax
  unsigned int v13; // edi
  unsigned int v14; // edx
  __int64 v15; // rsi
  int v17; // [rsp+28h] [rbp-30h]
  DWORD v18; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_b54efecc02543dba26de2d7a36d6b435_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_b54efecc02543dba26de2d7a36d6b435_Traceguids,
        &asc_1803A7290[479LL - v9],
        this);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7200, v7) )
  {
    if ( CompareStringOrdinal(
           *(LPCWCH *)(*((_QWORD *)this + 10) + 48LL),
           -1,
           L"SystemSettings_Misc_ResetYourPCActionDescription",
           -1,
           0) == 2 )
      v11 = L"SystemSettings_Misc_ResetYourPCAccDescription";
    else
      v11 = L"SystemSettings_Misc_RollbackYourPCAccDescription";
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v11, a3, v10);
  }
  else
  {
    ResourceStringValue = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  }
  v13 = ResourceStringValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *p_TlsValue;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = ResourceStringValue;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_b54efecc02543dba26de2d7a36d6b435_Traceguids,
      &asc_1803A7290[v15],
      this,
      v17);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v13;
}
