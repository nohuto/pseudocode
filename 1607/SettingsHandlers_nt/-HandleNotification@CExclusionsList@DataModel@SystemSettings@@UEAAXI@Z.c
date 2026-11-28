/*
 * XREFs of ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x180234360
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800600D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061920 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180062CB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@Z @ 0x180233C6C (-CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@.c)
 *     ?Update@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBUtagEXCLUSION_ITEM@@@Z @ 0x180234C64 (-Update@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBUtagEXCLUSION_ITEM@@@Z.c)
 *     ?_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z @ 0x180234CC8 (-_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CExclusionsList::HandleNotification(
        SystemSettings::DataModel::CExclusionsList *this,
        int a2)
{
  unsigned int v3; // r15d
  int v4; // eax
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // r14d
  __int64 v8; // r14
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  RTL_SRWLOCK *v13; // r13
  __int64 v14; // rax
  __int64 v15; // r15
  char *v16; // rdx
  int v17; // r12d
  SystemSettings::DataModel::CRemoveExclusion *Ptr; // rcx
  __int64 v19; // r14
  __int64 v20; // rbx
  __int64 v21[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  SystemSettings::DataModel::CSettingBase *v23; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+50h]
  struct SystemSettings::DataModel::CExclusionItem *v25; // [rsp+88h] [rbp+58h] BYREF

  v21[1] = -2LL;
  v3 = *(_DWORD *)(*((_QWORD *)this - 16) + 16LL);
  v24 = v3;
  if ( *((_QWORD *)this - 1) && a2 == v3 )
  {
    v4 = SystemSettings::DataModel::CExclusionsList::_InitializeData(
           (SystemSettings::DataModel::CExclusionsList *)((char *)this - 208),
           1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
        (const char *)(unsigned int)v4);
    v21[0] = 0LL;
    v25 = 0LL;
    Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
      *((_QWORD *)this - 1),
      &v23);
    v5 = (*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) / 40LL;
    v6 = (unsigned int)v23;
    if ( (unsigned int)v23 > (unsigned int)v5 )
    {
      v7 = (*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) / 40LL;
      do
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
          *((_QWORD *)this - 1),
          v7++,
          0);
      while ( v7 < v6 );
      v6 = v5;
    }
    v8 = 0LL;
    if ( v6 )
    {
      while ( 1 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this - 1),
               v8,
               &v23);
        v10 = retaddr;
        if ( v9 >= 0 )
        {
          v13 = (RTL_SRWLOCK *)v23;
          v14 = *((_QWORD *)this + 10);
          v15 = v14 + 40 * v8;
          if ( *(_QWORD *)(v15 + 24) < 8uLL )
            v16 = (char *)(v14 + 40 * v8);
          else
            v16 = *(char **)v15;
          v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v23 + 256,
                  v16,
                  0xFFFFFFFFFFFFFFFFuLL);
          Ptr = (SystemSettings::DataModel::CRemoveExclusion *)v13[30].Ptr;
          if ( Ptr )
            SystemSettings::DataModel::CRemoveExclusion::Update(Ptr, (const struct tagEXCLUSION_ITEM *)v15);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, (const WCHAR *)&stru_180344F78);
          v10 = retaddr;
          if ( v17 >= 0 )
            goto LABEL_20;
          v11 = (unsigned int)v17;
          v12 = 526LL;
        }
        else
        {
          v11 = (unsigned int)v9;
          v12 = 522LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
          (const char *)v11);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= v6 )
        {
          v3 = v24;
          break;
        }
      }
    }
    if ( (unsigned int)v5 > v6 )
    {
      v19 = 40LL * v6;
      v20 = (unsigned int)v5 - v6;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        SystemSettings::DataModel::CExclusionItem::CreateInstance(
          v3,
          (const struct tagEXCLUSION_ITEM *)(v19 + *((_QWORD *)this + 10)),
          &v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
        (**(void (__fastcall ***)(struct SystemSettings::DataModel::CExclusionItem *, GUID *, __int64 *))v25)(
          v25,
          &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
          v21);
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *((_QWORD *)this - 1),
          0,
          v21[0],
          1);
        v19 += 40LL;
        --v20;
      }
      while ( v20 );
    }
    *((_BYTE *)this + 32) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
  }
}
