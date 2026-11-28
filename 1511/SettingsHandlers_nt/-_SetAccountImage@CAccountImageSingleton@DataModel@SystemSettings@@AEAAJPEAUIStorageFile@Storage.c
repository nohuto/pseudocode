/*
 * XREFs of ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CC400
 * Callers:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CB458 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 *     ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801CB560 (-SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     TemplateEventDescriptor @ 0x180078EA0 (TemplateEventDescriptor.c)
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801CC634 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Stora.c)
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CC738 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int *Value; // rdi
  __int64 *v4; // r8
  unsigned int v5; // ecx
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v9; // rcx
  const unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rsi
  int v18; // [rsp+28h] [rbp-20h]
  SystemSettings::DataModel *v19; // [rsp+80h] [rbp+38h] BYREF
  DWORD v20; // [rsp+88h] [rbp+40h] BYREF
  int TlsValue; // [rsp+90h] [rbp+48h] BYREF
  int *v22; // [rsp+98h] [rbp+50h]

  v19 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
  if ( Value )
    ++*Value;
  v4 = &SystemSettings::DataModel::g_AccountImageSingleton;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_AccountImageSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
        &asc_180327740[479LL - v5],
        &SystemSettings::DataModel::g_AccountImageSingleton);
  }
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &AccountPicture_Change_Start);
  v19 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, SystemSettings::DataModel **, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v19,
         v4);
  if ( v6 >= 0 )
  {
    v8 = 0;
    if ( SystemSettings::DataModel::IsHstringEqual(v19, (const WCHAR *)&stru_180327300, v7) )
    {
      v14 = SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(v9, a2);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(v19, (const WCHAR *)&stru_1803274F8, v10)
        || SystemSettings::DataModel::IsHstringEqual(v19, (const WCHAR *)&stru_180327518, v12)
        || SystemSettings::DataModel::IsHstringEqual(v19, (const WCHAR *)&stru_1803274A8, v13) )
      {
        v8 = 1;
      }
      v14 = SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(v11, a2, v8);
    }
    v6 = v14;
  }
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &AccountPicture_Change_Stop);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v18 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
      &asc_180327740[v16],
      &SystemSettings::DataModel::g_AccountImageSingleton,
      v18,
      -2LL);
  }
  Windows::Internal::String::~String((HSTRING *)&v19);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)v6;
}
