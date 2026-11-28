/*
 * XREFs of ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014B1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800B8634 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ @ 0x18015D374 (-_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::HandleNotification(__int64 a1, va_list a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const HSTRING__ *v5; // rdx
  const void *v6; // rdx
  va_list Arguments[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-228h] BYREF

  Arguments[1] = (va_list)-2LL;
  Arguments[2] = a2;
  if ( *(_DWORD *)a2 == 2 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CJapaneseIME_UserWord::_ClearText((SystemSettings::DataModel::CJapaneseIME_UserWord *)(a1 - 208));
    *(_BYTE *)(a1 + 194) = 1;
    v5 = &stru_1803405F8;
    goto LABEL_16;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    if ( *((_DWORD *)a2 + 1) == 1 )
    {
      v6 = *(const void **)(a1 + 120);
    }
    else
    {
      if ( *((_DWORD *)a2 + 1) != 2 )
        goto LABEL_11;
      v6 = *(const void **)(a1 + 168);
    }
    if ( v6 )
    {
      Arguments[0] = (va_list)*((int *)a2 + 2);
      if ( FormatMessageW(0x2400u, v6, 0, 0, Buffer, 0x104u, Arguments) )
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
    if ( *((_DWORD *)a2 + 1) == 3 )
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
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180339498);
      goto LABEL_18;
    }
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180338520);
    v5 = &stru_18033F420;
LABEL_16:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
    goto LABEL_17;
  }
LABEL_18:
  std::wstring::_Tidy((void **)a2 + 2, 1, 0LL);
}
