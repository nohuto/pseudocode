/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801566B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@H@BackgroundHistoryHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180155C58 (--$Start@H@BackgroundHistoryHandleNotification@PersonalizeSettingsTelemetry@@SA-AV01@$$QEAH@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801F53E4 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 *     SHRegAllocDataW @ 0x180216428 (SHRegAllocDataW.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::BackgroundHistory::HandleNotification(__int64 a1, int a2)
{
  _DWORD *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // esi
  _QWORD *v8; // rdi
  const WCHAR *v9; // rcx
  unsigned int v10; // edx
  LPCWCH *bIgnoreCase; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h]
  __int64 v15; // [rsp+50h] [rbp-B8h]
  _DWORD *v16; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD TlsValue[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[40]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v19[264]; // [rsp+1B8h] [rbp+B0h] BYREF

  TlsValue[1] = -2LL;
  LODWORD(v16) = a2;
  PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::Start<int>(
    (struct wil::details::IFailureCallback *)v18,
    (unsigned int *)&v16);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_7b4650119dd979455f959164f7b69058_Traceguids,
      &asc_1803158F0[v6],
      a1 - 200,
      a2,
      v12);
  }
  if ( (unsigned int)(a2 - 5) <= 1 )
  {
    v7 = 0;
    v8 = (_QWORD *)(a1 + 32);
    while ( 1 )
    {
      LODWORD(bIgnoreCase) = v7;
      if ( (int)StringCchPrintfW(v19, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase) >= 0 )
      {
        lpString2 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        v14 = -1LL;
        v15 = -1LL;
        bIgnoreCase = &lpString2;
        if ( (int)SHRegAllocDataW(
                    -2147483647LL,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                    v19) >= 0 )
        {
          v9 = v8[3] < 8uLL ? (const WCHAR *)v8 : (const WCHAR *)*v8;
          if ( CompareStringOrdinal(v9, -1, lpString2, -1, 1) != 2 )
          {
            CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 200));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            goto LABEL_25;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      }
      ++v7;
      v8 += 4;
      if ( v7 >= 5 )
        goto LABEL_25;
    }
  }
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1803158D8);
LABEL_25:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v18, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_7b4650119dd979455f959164f7b69058_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_7b4650119dd979455f959164f7b69058_Traceguids,
        &asc_1803158F0[479LL - v10],
        a1 - 200);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v18);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v18);
}
