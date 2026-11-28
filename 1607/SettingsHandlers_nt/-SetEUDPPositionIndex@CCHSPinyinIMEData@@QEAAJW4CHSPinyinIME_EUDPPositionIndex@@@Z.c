/*
 * XREFs of ?SetEUDPPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z @ 0x180118E1C
 * Callers:
 *     ?GetNamedValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015CAB0 (-GetNamedValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165310 (-Invoke@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801665E0 (-Invoke@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180166B10 (-Invoke@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetSelectedIndex@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016ACC0 (-SetSelectedIndex@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::SetEUDPPositionIndex(__int64 a1, int a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // rdi
  int v9; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v11; // [rsp+78h] [rbp+10h] BYREF
  int *v12; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x80u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x80u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v5],
        a1);
  }
  *(_DWORD *)(a1 + 152) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x81u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v7],
      a1,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
