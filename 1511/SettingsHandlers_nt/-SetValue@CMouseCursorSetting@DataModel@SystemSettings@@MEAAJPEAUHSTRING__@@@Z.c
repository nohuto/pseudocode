/*
 * XREFs of ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180030E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180030CA4 (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180030D5C (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::SetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        HSTRING a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v8; // rcx
  unsigned int v9; // eax
  const WCHAR *v10; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v11; // rcx
  unsigned int v12; // esi
  unsigned int v13; // edx
  __int64 v14; // rdi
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
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_61cf3f4504432d81ec765ad6774ef074_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_61cf3f4504432d81ec765ad6774ef074_Traceguids,
        &asc_1802F5A30[479LL - v6],
        this);
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 8) + 16LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v9 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorColor(v8, StringRawBuffer);
  }
  else
  {
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    v9 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(v11, v10);
  }
  v12 = v9;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *p_TlsValue;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_61cf3f4504432d81ec765ad6774ef074_Traceguids,
      &asc_1802F5A30[v14],
      this,
      v16);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v12;
}
