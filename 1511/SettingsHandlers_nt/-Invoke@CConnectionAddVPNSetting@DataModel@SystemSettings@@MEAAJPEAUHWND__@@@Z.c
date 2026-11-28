/*
 * XREFs of ?Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180067710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??9?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800660F0 (--9-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ??_EVPNProviderInfo@@QEAAPEAXI@Z @ 0x180066124 (--_EVPNProviderInfo@@QEAAPEAXI@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800662B8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@Z @ 0x1800A0E28 (--$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@-$CSingletonHelper@AEAUVPNSettingNotific.c)
 *     ?CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z @ 0x1800A1530 (-CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionAddVPNSetting::Invoke(
        SystemSettings::DataModel::CConnectionAddVPNSetting *this,
        HWND a2)
{
  int *Value; // rdi
  unsigned int v4; // ecx
  unsigned int v5; // r12d
  __int64 v6; // rsi
  __int64 v7; // rbx
  signed int VPN; // eax
  signed int v9; // esi
  __int64 v10; // rbx
  PVOID *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  unsigned int v14; // edx
  __int64 v15; // rdx
  VPNProviderInfo *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // r15
  int v20; // [rsp+28h] [rbp-39h]
  __int64 v21; // [rsp+30h] [rbp-31h]
  DWORD v22; // [rsp+48h] [rbp-19h] BYREF
  int TlsValue; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-9h] BYREF
  int v25; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+78h] [rbp+17h]

  v24[2] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24[1] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802F9600[479LL - v4],
        this);
  }
  *(_WORD *)((char *)this + 239) = 1;
  v5 = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F95C0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F95A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F95D8);
  v6 = 0LL;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
         (_QWORD *)this + 58,
         *((_QWORD *)this + 43)) )
  {
    v7 = 0LL;
    if ( *((_DWORD *)this + 146) )
    {
      while ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                              (__int64)this + 464,
                              (const WCHAR **)(48 * v7 + *((_QWORD *)this + 74) + 24LL)) != 2 )
      {
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= *((_DWORD *)this + 146) )
          goto LABEL_16;
      }
      v6 = *(_QWORD *)(*((_QWORD *)this + 74) + 48 * v7);
    }
  }
LABEL_16:
  LOBYTE(v20) = *((_BYTE *)this + 234);
  VPN = CreateVPN(
          v6,
          *((_QWORD *)this + 61),
          *((_QWORD *)this + 64),
          *((unsigned int *)this + 61),
          v20,
          *((_QWORD *)this + 67),
          *((_QWORD *)this + 70));
  v9 = VPN;
  if ( VPN )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        40,
        (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        (unsigned int)&asc_1802F9600[v13],
        VPN);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    v5 = 9;
  }
  else
  {
    v10 = *((_QWORD *)this + 61);
    memset_0(&v25, 0, 0x20uLL);
    v25 = 0;
    v26 = v10;
    v24[0] = &v25;
    SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::_Notify<_lambda_4371c71bdc6c33bb4e0815e96504e12f_>(
      &g_VPNSettingSingleton,
      v24);
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 8) != 0 )
  {
    v14 = 5 * (*Value + 1);
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sD(
      (unsigned int)v11[2],
      41,
      (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      (unsigned int)&asc_1802F9600[v15],
      v5);
  }
  WinSqmSetDWORD(0LL, 11860LL, v5);
  *((_BYTE *)this + 224) = 0;
  *((_DWORD *)this + 146) = 0;
  v16 = (VPNProviderInfo *)*((_QWORD *)this + 74);
  if ( v16 )
  {
    VPNProviderInfo::`vector deleting destructor'(v16);
    *((_QWORD *)this + 74) = 0LL;
  }
  *((_BYTE *)this + 240) = v9 == 0;
  *((_BYTE *)this + 239) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F95C0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F95A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F95D8);
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x80070000;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v21) = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Au,
      &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      &asc_1802F9600[v18],
      this,
      v21);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)v9;
}
