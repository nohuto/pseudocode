/*
 * XREFs of ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180159AE0
 * Callers:
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180106DE0 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180158B74 (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETH.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180158DA8 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHOD.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180158FDC (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180159210 (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180159444 (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180159678 (-CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1801598AC (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(__int64 a1, _QWORD *a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // esi
  HSTRING__ *v8; // rcx
  __int64 v9; // rax
  unsigned int Instance; // eax
  HSTRING__ *v11; // rcx
  __int64 v12; // rax
  HSTRING__ *v13; // rcx
  __int64 v14; // rax
  HSTRING__ *v15; // rcx
  __int64 v16; // rax
  HSTRING__ *v17; // rcx
  __int64 v18; // rax
  HSTRING__ *v19; // rcx
  __int64 v20; // rax
  HSTRING__ *v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // r12
  __int64 v26; // [rsp+28h] [rbp-E0h]
  DWORD v27; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING__ v29[500]; // [rsp+58h] [rbp-B0h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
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
      0x1C4u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v6]);
  }
  v7 = -2147024809;
  *a2 = 0LL;
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
         -1,
         1) == 2 )
  {
    v8 = v29;
    v9 = 15LL;
    do
    {
      *(_OWORD *)v8 = *(_OWORD *)a1;
      *((_OWORD *)v8 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v8 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v8 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v8 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v8 + 5) = *(_OWORD *)(a1 + 80);
      *((_OWORD *)v8 + 6) = *(_OWORD *)(a1 + 96);
      v8 += 32;
      *((_OWORD *)v8 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)v8 = *(_OWORD *)a1;
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(HSTRING__ *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::CreateInstance(v29, a2);
LABEL_39:
    v7 = Instance;
    goto LABEL_40;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
         -1,
         1) == 2 )
  {
    v11 = v29;
    v12 = 15LL;
    do
    {
      *(_OWORD *)v11 = *(_OWORD *)a1;
      *((_OWORD *)v11 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v11 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v11 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v11 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v11 + 5) = *(_OWORD *)(a1 + 80);
      *((_OWORD *)v11 + 6) = *(_OWORD *)(a1 + 96);
      v11 += 32;
      *((_OWORD *)v11 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v12;
    }
    while ( v12 );
    *(_OWORD *)v11 = *(_OWORD *)a1;
    *(_DWORD *)(v11 + 4) = *(_DWORD *)(HSTRING__ *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance(v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
         -1,
         1) == 2 )
  {
    v13 = v29;
    v14 = 15LL;
    do
    {
      *(_OWORD *)v13 = *(_OWORD *)a1;
      *((_OWORD *)v13 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v13 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v13 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v13 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v13 + 5) = *(_OWORD *)(a1 + 80);
      *((_OWORD *)v13 + 6) = *(_OWORD *)(a1 + 96);
      v13 += 32;
      *((_OWORD *)v13 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v14;
    }
    while ( v14 );
    *(_OWORD *)v13 = *(_OWORD *)a1;
    *(_DWORD *)(v13 + 4) = *(_DWORD *)(HSTRING__ *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::CreateInstance(v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
         -1,
         1) == 2 )
  {
    v15 = v29;
    v16 = 15LL;
    do
    {
      *(_OWORD *)v15 = *(_OWORD *)a1;
      *((_OWORD *)v15 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v15 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v15 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v15 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v15 + 5) = *(_OWORD *)(a1 + 80);
      *((_OWORD *)v15 + 6) = *(_OWORD *)(a1 + 96);
      v15 += 32;
      *((_OWORD *)v15 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v16;
    }
    while ( v16 );
    *(_OWORD *)v15 = *(_OWORD *)a1;
    *(_DWORD *)(v15 + 4) = *(_DWORD *)(HSTRING__ *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance(v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
         -1,
         1) == 2 )
  {
    v17 = v29;
    v18 = 15LL;
    do
    {
      *(_OWORD *)v17 = *(_OWORD *)a1;
      *((_OWORD *)v17 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v17 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v17 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v17 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v17 + 5) = *(_OWORD *)(a1 + 80);
      *((_OWORD *)v17 + 6) = *(_OWORD *)(a1 + 96);
      v17 += 32;
      *((_OWORD *)v17 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v18;
    }
    while ( v18 );
    *(_OWORD *)v17 = *(_OWORD *)a1;
    *(_DWORD *)(v17 + 4) = *(_DWORD *)(HSTRING__ *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
         -1,
         1) == 2 )
  {
    v19 = v29;
    v20 = 15LL;
    do
    {
      *(_OWORD *)v19 = *(_OWORD *)a1;
      *((_OWORD *)v19 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v19 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v19 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v19 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v19 + 5) = *(_OWORD *)(a1 + 80);
      *((_OWORD *)v19 + 6) = *(_OWORD *)(a1 + 96);
      v19 += 32;
      *((_OWORD *)v19 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v20;
    }
    while ( v20 );
    *(_OWORD *)v19 = *(_OWORD *)a1;
    *(_DWORD *)(v19 + 4) = *(_DWORD *)(HSTRING__ *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::CreateInstance(v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
         -1,
         1) == 2 )
  {
    v21 = v29;
    v22 = 15LL;
    do
    {
      *(_OWORD *)v21 = *(_OWORD *)a1;
      *((_OWORD *)v21 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v21 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v21 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v21 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v21 + 5) = *(_OWORD *)(a1 + 80);
      *((_OWORD *)v21 + 6) = *(_OWORD *)(a1 + 96);
      v21 += 32;
      *((_OWORD *)v21 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v22;
    }
    while ( v22 );
    *(_OWORD *)v21 = *(_OWORD *)a1;
    *(_DWORD *)(v21 + 4) = *(_DWORD *)(HSTRING__ *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::CreateInstance(v29, a2);
    goto LABEL_39;
  }
LABEL_40:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(v26) = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1C5u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v24],
      v26);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return v7;
}
