/*
 * XREFs of ?GetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180072A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x180072390 (-GetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?GetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x1800723EC (-GetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingConnectionInfo::GetValue(
        SystemSettings::DataModel::CInternetSharingConnectionInfo *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  const wchar_t *v6; // rsi
  __int64 v7; // rcx
  int v8; // edx
  const unsigned __int16 *InternetSharingSsid; // rax
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned int String; // esi
  unsigned int v13; // edx
  __int64 v14; // rdi
  int v16; // [rsp+28h] [rbp-40h]
  DWORD v17; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v19; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v5],
        (char *)this - 32);
  }
  *a2 = 0LL;
  v6 = 0LL;
  v7 = *((_QWORD *)this + 8);
  v8 = *(_DWORD *)(v7 + 16);
  if ( !v8 )
  {
    InternetSharingSsid = SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingSsid((_RTL_CRITICAL_SECTION *)v7);
    goto LABEL_14;
  }
  if ( v8 == 1 )
  {
    InternetSharingSsid = SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingPasskey((_RTL_CRITICAL_SECTION *)v7);
LABEL_14:
    v6 = InternetSharingSsid;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = 5 * (*Value + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x75u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v11],
      v6);
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v6, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x76u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v14],
      (char *)this - 32,
      v16,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return String;
}
