/*
 * XREFs of ?GetCollectionDescription@CSetupPicturePassword@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802059C0
 * Callers:
 *     ?GetCollectionDescription@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18020581C (-GetCollectionDescription@-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VC.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x180064E8C (WPP_SF_sqdS.c)
 *     ?_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ @ 0x180218FE4 (-_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSetupPicturePassword::GetCollectionDescription(
        SystemSettings::DataModel::CSetupPicturePassword *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  HSTRING *v6; // r8
  const wchar_t *v7; // rcx
  unsigned int ResourceStringById; // ebp
  unsigned int v9; // edx
  __int64 v10; // rdi
  PCWSTR StringRawBuffer; // rax
  DWORD v13; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v15; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v5],
        this);
  }
  SystemSettings::DataModel::CSetupPicturePassword::_GetState(this);
  v7 = L"SystemSettings_Users_PicturePasswordDescription";
  if ( *((_DWORD *)this + 63) == 1 )
    v7 = L"SystemSettings_Users_PicturePassword_MultiMonitorDescription";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v7, a2, v6);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x43u,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v10],
      (char)this,
      ResourceStringById,
      (const HSTRING__ *)StringRawBuffer);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return ResourceStringById;
}
