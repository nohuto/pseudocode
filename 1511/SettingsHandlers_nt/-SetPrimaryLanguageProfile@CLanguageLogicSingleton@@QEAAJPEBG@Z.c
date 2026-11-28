/*
 * XREFs of ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011EC48
 * Callers:
 *     ?Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801021F0 (-Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011DF8C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011F198 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::SetPrimaryLanguageProfile(CLanguageLogicSingleton *this, wchar_t *a2)
{
  CLanguageLogicSingleton *v3; // rcx
  CLanguageLogicSingleton **Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int updated; // edi
  unsigned int v8; // edx
  __int64 v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-31h]
  int v12; // [rsp+48h] [rbp-19h] BYREF
  LPCWCH v13; // [rsp+50h] [rbp-11h]
  CLanguageLogicSingleton *TlsValue; // [rsp+C8h] [rbp+67h] BYREF
  DWORD v15; // [rsp+D8h] [rbp+77h] BYREF
  CLanguageLogicSingleton **v16; // [rsp+E0h] [rbp+7Fh]

  TlsValue = this;
  Value = (CLanguageLogicSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v6],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  updated = CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(v3, a2);
  if ( updated >= 0 )
  {
    updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&lpString2,
                (size_t *)a2,
                0xFFFFFFFFFFFFFFFFuLL);
    if ( updated >= 0 )
    {
      memset_0(&v12, 0, 0x48uLL);
      v12 = 14;
      v13 = lpString2;
      SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
        (RTL_SRWLOCK *)&g_LanguageLogicSingleton,
        (__int64)L"LanguageInstalledProfilesCollection",
        (__int64)&v12);
      SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
        (RTL_SRWLOCK *)&g_LanguageLogicSingleton,
        (__int64)L"LanguageInstalledProfile",
        (__int64)&v12);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v11) = updated;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v9],
      &g_LanguageLogicSingleton,
      v11,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)updated;
}
