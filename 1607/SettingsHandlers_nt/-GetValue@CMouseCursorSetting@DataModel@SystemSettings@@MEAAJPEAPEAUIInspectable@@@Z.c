/*
 * XREFs of ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180065790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  const WCHAR *v7; // rcx
  unsigned int String; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  int v12; // [rsp+28h] [rbp-20h]
  DWORD v13; // [rsp+50h] [rbp+8h] BYREF
  int TlsValue; // [rsp+58h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_ccdf0d8679683528efab2b92545694a6_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_ccdf0d8679683528efab2b92545694a6_Traceguids,
        &asc_180388280[479LL - v6],
        this);
  }
  *a2 = 0LL;
  if ( *(_BYTE *)(*((_QWORD *)this + 10) + 16LL) )
    v7 = *(const WCHAR **)(qword_18044C6F8 + 8);
  else
    v7 = *(const WCHAR **)qword_18044C6F8;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_ccdf0d8679683528efab2b92545694a6_Traceguids,
      &asc_180388280[v10],
      this,
      v12);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return String;
}
