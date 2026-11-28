/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180103884
 * Callers:
 *     ?_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x18010B37C (-_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettin.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$Make@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800FE4F8 (--$Make@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::CreateInstance(
        const HSTRING__ **a1,
        struct SystemSettings::DataModel::CLanguageAvailableProfileSetting **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rbp
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v18; // [rsp+20h] [rbp-58h]
  DWORD v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Du,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v6]);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfileSetting>(&v20);
  v7 = v20;
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v8 = 5 * (*Value + 1);
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[v9],
        a1[1]);
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v7 + 208,
            (char *)a1[1],
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 5 * (*Value + 1);
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        WPP_SF_sS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Fu,
          &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
          &asc_1803997F0[v12],
          a1[2]);
      }
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v7 + 256,
              (char *)a1[2],
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v13 = 5 * (*Value + 1);
          if ( v13 > 0x1E1 )
            v14 = 0LL;
          else
            v14 = 479LL - v13;
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x50u,
            &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
            &asc_1803997F0[v14],
            a1[3]);
        }
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v7 + 280,
                (char *)a1[3],
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v10 >= 0 )
        {
          *(_DWORD *)(v7 + 304) = *((_DWORD *)a1 + 15);
          *(_BYTE *)(v7 + 308) = *((_BYTE *)a1 + 64);
          v20 = 0LL;
          *a2 = (struct SystemSettings::DataModel::CLanguageAvailableProfileSetting *)v7;
        }
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v16],
      v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v10;
}
