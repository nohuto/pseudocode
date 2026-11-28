/*
 * XREFs of ?GetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180092220
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     wcscmp_0 @ 0x180013E6A (wcscmp_0.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x18017FBD8 (--1BSTRRef@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::GetProperty(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  char v8; // r12
  unsigned int v9; // ecx
  unsigned int String; // r14d
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  char v13; // cl
  const unsigned __int16 *v14; // r8
  struct IInspectable **v15; // r8
  wchar_t *v16; // rcx
  const wchar_t *v17; // rax
  unsigned int v18; // edx
  __int64 v19; // r13
  unsigned int v21; // [rsp+28h] [rbp-28h]
  int v22; // [rsp+30h] [rbp-20h] BYREF
  DWORD v23; // [rsp+34h] [rbp-1Ch] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  int *v26; // [rsp+48h] [rbp-8h]
  wchar_t *String1; // [rsp+A8h] [rbp+58h] BYREF

  v25 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  v8 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x106u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x106u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v9],
        this);
  }
  *a3 = 0LL;
  String = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEC00, v7) )
  {
    String1 = 0LL;
    (*(void (__fastcall **)(_QWORD, wchar_t **))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), &String1);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)String1, a3);
LABEL_30:
    BSTRRef::~BSTRRef((BSTRRef *)&String1);
    goto LABEL_32;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEBE8, v11) )
  {
    LODWORD(String1) = 0;
    (*(void (__fastcall **)(_QWORD, wchar_t **))(**((_QWORD **)this + 28) + 40LL))(*((_QWORD *)this + 28), &String1);
    v13 = (_DWORD)String1 != 0;
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEC58, v12) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEC28, v14) )
      {
        String = -2147024809;
        goto LABEL_32;
      }
      String1 = 0LL;
      (*(void (__fastcall **)(_QWORD, wchar_t **))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28), &String1);
      if ( !wcscmp_0(String1, L"FACEBOOK") )
      {
        v16 = L"SystemSettings_Connections_Wifi_Sense_FriendSharing_Facebook_TokenNeeded_Alternate";
        v17 = L"SystemSettings_Connections_Wifi_Sense_FriendSharing_Facebook_TokenNeeded";
      }
      else
      {
        if ( wcscmp_0(String1, L"ABCH-SKYPE") )
          goto LABEL_30;
        v16 = L"SystemSettings_Connections_Wifi_Sense_FriendSharing_MSA_TokenNeeded_Alternate";
        v17 = L"SystemSettings_Connections_Wifi_Sense_FriendSharing_MSA_TokenNeeded";
      }
      if ( !*((_BYTE *)this + 233) )
        v16 = (wchar_t *)v17;
      String = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v16, a3, v15);
      goto LABEL_30;
    }
    v22 = 0;
    LODWORD(String1) = 0;
    if ( *((_BYTE *)this + 232) )
      goto LABEL_19;
    (*(void (__fastcall **)(_QWORD, wchar_t **))(**((_QWORD **)this + 28) + 40LL))(*((_QWORD *)this + 28), &String1);
    if ( (_DWORD)String1 )
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 28) + 56LL))(*((_QWORD *)this + 28), &v22);
    if ( !v22 )
LABEL_19:
      v8 = 0;
    v13 = v8;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
LABEL_32:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v21 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x107u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v19],
      this,
      v21);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return String;
}
