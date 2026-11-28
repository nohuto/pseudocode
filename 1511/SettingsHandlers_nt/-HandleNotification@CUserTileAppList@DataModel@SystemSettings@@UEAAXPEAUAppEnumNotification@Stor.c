/*
 * XREFs of ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x1801CA450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18002DAB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801AC7D8 (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 *     ??$Make@VCUserTileAppSetting@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserTileAppSetting@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@@Z @ 0x1801C6E34 (--$Make@VCUserTileAppSetting@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CUserTileAppList::HandleNotification(
        SystemSettings::DataModel::CUserTileAppList *this,
        struct SystemSettings::StorageSenseHandlers::AppEnumNotification *a2)
{
  volatile signed __int32 *v3; // rdi
  char *v4; // rax
  int v5; // r14d
  HSTRING *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  int v10; // ebx
  HSTRING v11[2]; // [rsp+30h] [rbp-10h] BYREF
  DWORD v12; // [rsp+78h] [rbp+38h] BYREF
  HSTRING TlsValue; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v14; // [rsp+88h] [rbp+48h] BYREF

  v11[1] = (HSTRING)-2LL;
  if ( *((_DWORD *)a2 + 1) )
  {
    if ( *((_DWORD *)a2 + 1) == 2 )
    {
      v11[0] = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)a2 + 1) + 56LL))(*((_QWORD *)a2 + 1), v11) >= 0 )
      {
        v14 = 0LL;
        v9 = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 27),
                    &v12) >= 0 )
        {
          while ( v9 < v12 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    *((_QWORD *)this + 27),
                    v9,
                    &v14);
            if ( v10 >= 0 )
            {
              TlsValue = 0LL;
              v10 = (*(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v14 + 48LL))(
                      v14,
                      &TlsValue);
              if ( v10 >= 0 && !(unsigned int)Windows::Internal::String::CompareOrdinal(v11, &TlsValue) )
              {
                Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                  *((_QWORD *)this + 27),
                  v9,
                  0);
                Windows::Internal::String::~String(&TlsValue);
                break;
              }
              Windows::Internal::String::~String(&TlsValue);
            }
            ++v9;
            if ( v10 < 0 )
              break;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      Windows::Internal::String::~String(v11);
    }
  }
  else
  {
    Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserTileAppSetting,SystemSettings::StorageSenseHandlers::CAppTileData * &>(
      (__int64 *)&v14,
      (struct SystemSettings::StorageSenseHandlers::CAppTileData **)a2 + 1);
    v3 = v14;
    if ( v14 )
    {
      if ( this )
        v4 = (char *)this + 32;
      else
        v4 = 0LL;
      *((_QWORD *)v14 + 10) = v4;
      v5 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 27),
             0,
             (__int64)v3,
             1);
      if ( v5 < 0 )
      {
        Value = (HSTRING *)TlsGetValue(__g_tracingTlsSlot);
        v12 = -1;
        if ( !Value )
        {
          Value = &TlsValue;
          LODWORD(TlsValue) = 0;
          v12 = __g_tracingTlsSlot;
          TlsSetValue(__g_tracingTlsSlot, &TlsValue);
        }
        v11[0] = (HSTRING)Value;
        if ( Value )
          ++*(_DWORD *)Value;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v7 = 5 * (*(_DWORD *)Value + 1);
          if ( v7 > 0x1E1 )
            v8 = 0LL;
          else
            v8 = 479LL - v7;
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Eu,
            &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
            &asc_180327740[v8],
            v5);
        }
        if ( Value )
          --*(_DWORD *)Value;
        TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
      }
      else
      {
        ++*((_DWORD *)this + 58);
      }
    }
    if ( v3 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
