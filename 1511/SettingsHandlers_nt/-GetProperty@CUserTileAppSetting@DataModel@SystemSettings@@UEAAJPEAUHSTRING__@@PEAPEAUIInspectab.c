/*
 * XREFs of ?GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C9EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180251A04 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::GetProperty(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rsi
  const wchar_t *StringRawBuffer; // rax
  unsigned int NamedValue; // esi
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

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
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
      &asc_180327740[v8],
      (char)this,
      StringRawBuffer);
  }
  NamedValue = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[24], a2, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = NamedValue;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
      &asc_180327740[v12],
      this,
      v14,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return NamedValue;
}
