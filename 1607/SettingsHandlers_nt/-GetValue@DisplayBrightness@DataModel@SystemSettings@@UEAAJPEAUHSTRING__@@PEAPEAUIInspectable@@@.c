/*
 * XREFs of ?GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C98D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180054428 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18008373C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C9DD4 (-Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800CA5BC (-IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayBrightness::GetValue(
        SystemSettings::DataModel::DisplayBrightness *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  unsigned int v8; // eax
  int Int32; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  const unsigned __int16 *v13; // r8
  int v14; // eax
  int v15; // eax
  const unsigned __int16 *v16; // r8
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int *v19; // rdi
  int v20; // eax
  const unsigned __int16 *v21; // r8
  int Boolean; // eax
  unsigned int v23; // ebx
  SystemSettings::DataModel::DisplayBrightness *v24; // rcx
  int String; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int ResourceStringById; // eax
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int16 *v35; // [rsp+20h] [rbp-59h] BYREF
  __int64 v36; // [rsp+28h] [rbp-51h]
  __int64 v37; // [rsp+30h] [rbp-49h]
  _RTL_CRITICAL_SECTION *v38; // [rsp+38h] [rbp-41h] BYREF
  wchar_t Buffer[56]; // [rsp+40h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 45), (__int64)&v38);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 224LL))(*((_QWORD *)this + 45));
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v8, a3);
    v10 = Int32;
    if ( Int32 < 0 )
    {
      v11 = (unsigned int)Int32;
      v12 = 391LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
        (const char *)v11);
      goto LABEL_59;
    }
    goto LABEL_55;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803931C0, v7) )
  {
    v14 = SystemSettings::DataModel::DisplayBrightness::Initialize(this, 1);
    v10 = v14;
    if ( v14 < 0 )
    {
      v11 = (unsigned int)v14;
      v12 = 396LL;
      goto LABEL_58;
    }
    if ( !*((_QWORD *)this + 46) )
    {
      v12 = 397LL;
LABEL_57:
      v10 = -2147024809;
      v11 = 2147942487LL;
      goto LABEL_58;
    }
    v15 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::CopyTo<IInspectable>(
            (__int64)this + 368,
            a3);
    v10 = v15;
    if ( v15 < 0 )
    {
      v11 = (unsigned int)v15;
      v12 = 398LL;
      goto LABEL_58;
    }
LABEL_55:
    v10 = 0;
    goto LABEL_59;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionNextValue", v13) )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 224LL))(*((_QWORD *)this + 45));
    if ( v17 < *((_DWORD *)this + 98) )
    {
      v18 = 0;
      v19 = (unsigned int *)((char *)this + 376);
      while ( v17 >= *v19 )
      {
        ++v18;
        ++v19;
        if ( v18 >= 5 )
          goto LABEL_19;
      }
      v17 = *v19;
    }
    else
    {
      v17 = *((_DWORD *)this + 94);
    }
LABEL_19:
    v20 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v17, a3);
    v10 = v20;
    if ( v20 < 0 )
    {
      v11 = (unsigned int)v20;
      v12 = 421LL;
      goto LABEL_58;
    }
    goto LABEL_55;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionIsActive", v16) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    v10 = Boolean;
    if ( Boolean < 0 )
    {
      v11 = (unsigned int)Boolean;
      v12 = 425LL;
      goto LABEL_58;
    }
    goto LABEL_55;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180393250, v21) )
  {
    v12 = 484LL;
    goto LABEL_57;
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 224LL))(*((_QWORD *)this + 45));
  if ( SystemSettings::DataModel::DisplayBrightness::IsAutoBrightnessRegKeyEnabled(v24)
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 208LL))(*((_QWORD *)this + 45)) )
  {
    if ( v23 == *((_DWORD *)this + 99) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3);
      v10 = String;
      if ( String < 0 )
      {
        v11 = (unsigned int)String;
        v12 = 437LL;
        goto LABEL_58;
      }
    }
    else if ( v23 > *((_DWORD *)this + 100) )
    {
      if ( v23 > *((_DWORD *)this + 101) )
      {
        if ( v23 > *((_DWORD *)this + 102) )
        {
          if ( v23 == *((_DWORD *)this + 103) )
          {
            v29 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 41), a3);
            v10 = v29;
            if ( v29 < 0 )
            {
              v11 = (unsigned int)v29;
              v12 = 453LL;
              goto LABEL_58;
            }
          }
          else
          {
            v30 = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
            v10 = v30;
            if ( v30 < 0 )
            {
              v11 = (unsigned int)v30;
              v12 = 460LL;
              goto LABEL_58;
            }
          }
        }
        else
        {
          v28 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 38), a3);
          v10 = v28;
          if ( v28 < 0 )
          {
            v11 = (unsigned int)v28;
            v12 = 449LL;
            goto LABEL_58;
          }
        }
      }
      else
      {
        v27 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 35), a3);
        v10 = v27;
        if ( v27 < 0 )
        {
          v11 = (unsigned int)v27;
          v12 = 445LL;
          goto LABEL_58;
        }
      }
    }
    else
    {
      v26 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 32), a3);
      v10 = v26;
      if ( v26 < 0 )
      {
        v11 = (unsigned int)v26;
        v12 = 441LL;
        goto LABEL_58;
      }
    }
    goto LABEL_55;
  }
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( *((_BYTE *)this + 428) )
  {
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v35,
                           (char *)L"%d",
                           0xFFFFFFFFFFFFFFFFuLL);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v32 = 475LL;
      goto LABEL_53;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Quick_Action_Format",
                           &v35,
                           (unsigned __int16 **)0xFFFFFFFFFFFFFFFFLL);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v32 = 471LL;
      goto LABEL_53;
    }
  }
  v33 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 224LL))(*((_QWORD *)this + 45));
  ResourceStringById = StringCchPrintfW(Buffer, 50LL, v35, v33);
  v10 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)Buffer, a3);
    v10 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      goto LABEL_55;
    }
    v32 = 479LL;
  }
  else
  {
    v32 = 478LL;
  }
LABEL_53:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
LABEL_59:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v38);
  return v10;
}
