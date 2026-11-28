/*
 * XREFs of ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180108150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800A4468 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ @ 0x180118178 (-_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const HSTRING__ *v5; // rdx
  const void *v6; // rdx
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( *(_DWORD *)a2 == 2 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CJapaneseIME_UserWord::_ClearText((SystemSettings::DataModel::CJapaneseIME_UserWord *)(a1 - 224));
    v5 = &stru_180309D70;
    *(_BYTE *)(a1 + 194) = 1;
    goto LABEL_16;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    if ( *(_DWORD *)(a2 + 4) == 1 )
    {
      v6 = *(const void **)(a1 + 120);
    }
    else
    {
      if ( *(_DWORD *)(a2 + 4) != 2 )
        goto LABEL_11;
      v6 = *(const void **)(a1 + 168);
    }
    if ( v6 )
    {
      Arguments = (va_list)*(int *)(a2 + 8);
      if ( FormatMessageW(0x2400u, v6, 0, 0, Buffer, 0x104u, &Arguments) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a1 + 96,
          (char *)Buffer,
          0xFFFFFFFFFFFFFFFFuLL);
LABEL_13:
        *(_BYTE *)(a1 + 195) = 1;
        goto LABEL_14;
      }
      goto LABEL_14;
    }
LABEL_11:
    if ( *(_DWORD *)(a2 + 4) == 3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(a1 + 96, a1 + 144);
      goto LABEL_13;
    }
LABEL_14:
    if ( !*(_BYTE *)(a1 + 195) )
    {
LABEL_17:
      *(_BYTE *)(a1 + 192) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
        (const WCHAR *)&stru_1803040F0);
      return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
    }
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_180303450);
    v5 = &stru_180308BF0;
LABEL_16:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
    goto LABEL_17;
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
