/*
 * XREFs of ?GetCollectionDescription@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18020581C
 * Callers:
 *     ?get_Description@CPicturePasswordSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180219FC0 (-get_Description@CPicturePasswordSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x180064E8C (WPP_SF_sqdS.c)
 *     ?GetCollectionDescription@CSetupPicturePassword@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802059C0 (-GetCollectionDescription@CSetupPicturePassword@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@.c)
 *     ?_Initialize@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@AEAAJXZ @ 0x180219320 (-_Initialize@-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>::GetCollectionDescription(
        __int64 a1,
        HSTRING *a2)
{
  int *Value; // rbx
  const char *v5; // rdx
  unsigned int v6; // ecx
  int CollectionDescription; // edi
  unsigned int v8; // ecx
  __int64 v9; // rsi
  PCWSTR StringRawBuffer; // rax
  DWORD v12; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v14; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v6],
        a1);
  }
  *a2 = 0LL;
  CollectionDescription = SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>::_Initialize(
                            a1,
                            v5);
  if ( CollectionDescription >= 0 )
    CollectionDescription = SystemSettings::DataModel::CSetupPicturePassword::GetCollectionDescription(
                              *(SystemSettings::DataModel::CSetupPicturePassword **)(a1 + 240),
                              a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x37u,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v9],
      a1,
      CollectionDescription,
      (const HSTRING__ *)StringRawBuffer);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)CollectionDescription;
}
