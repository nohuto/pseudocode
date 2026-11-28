/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180106CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EBC0 (-IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC04 (-IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC54 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v4; // ecx
  const WCHAR *v5; // rdx
  __int64 v6; // r9
  char *v7; // rcx
  char v8; // r14
  int v9; // ebp
  _DWORD *v10; // rsi
  _QWORD *v11; // rax
  char *v12; // r8
  unsigned __int16 *v13; // rdx
  signed __int64 v14; // r8
  int v15; // r11d
  int v16; // r10d
  char v17; // cl
  bool v18; // cl
  SystemSettings::DataModel::CSettingBase *v19; // rbx
  SystemSettings::DataModel::CSettingBase *v20; // rcx

  v4 = *(_DWORD *)a2;
  if ( ((*(_DWORD *)a2 - 5) & 0xFFFFFFFB) == 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      L"Value");
    v5 = (const WCHAR *)L"IsApplicable";
    goto LABEL_31;
  }
  switch ( v4 )
  {
    case 27:
      v5 = L"Value";
LABEL_31:
      v20 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_32:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, v5);
      return std::wstring::_Tidy(a2 + 2, 1, 0LL);
    case 28:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
        (const WCHAR *)&stru_18031A180);
      v5 = (const WCHAR *)&stru_18031AEF0;
      goto LABEL_31;
    case 29:
      v6 = *(_QWORD *)(a1 + 40);
      v7 = (char *)(v6 + 296);
      if ( *(_QWORD *)(v6 + 320) >= 8uLL )
        v7 = *(char **)v7;
      v8 = 0;
      v9 = 0;
      if ( *(int *)(a1 + 768) <= 0 )
      {
LABEL_22:
        if ( CCHSPinyinIMEData::IsDoublePinyinSchemeItemLegal(*(CCHSPinyinIMEData **)(a1 + 40)) )
        {
          v17 = 1;
          goto LABEL_25;
        }
      }
      else
      {
        v10 = (_DWORD *)(a1 + 688);
        v11 = (_QWORD *)(a1 + 48);
        while ( 1 )
        {
          v12 = v11[3] < 8uLL ? (char *)v11 : (char *)*v11;
          v13 = (unsigned __int16 *)v7;
          v14 = v12 - v7;
          do
          {
            v15 = *(unsigned __int16 *)((char *)v13 + v14);
            v16 = *v13 - v15;
            if ( v16 )
              break;
            ++v13;
          }
          while ( v15 );
          if ( !v16 && *(_DWORD *)(v6 + 392) != *v10 )
            break;
          ++v9;
          ++v10;
          v11 += 4;
          if ( v9 >= *(_DWORD *)(a1 + 768) )
            goto LABEL_22;
        }
        v8 = 1;
      }
      v17 = 0;
LABEL_25:
      *(_BYTE *)(*(_QWORD *)(a1 + 40) + 288LL) = v17;
      v18 = v8 || !CCHSPinyinIMEData::IsDoublePinyinSchemeNameLegal(*(CCHSPinyinIMEData **)(a1 + 40));
      *(_BYTE *)(*(_QWORD *)(a1 + 40) + 289LL) = v18;
      *(_BYTE *)(*(_QWORD *)(a1 + 40) + 290LL) = !CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal(*(CCHSPinyinIMEData **)(a1 + 40));
      v19 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_180319B40);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_1803198C0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_180319D20);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_180319E80);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_180319BF0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_180319C40);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_180319C90);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_180319728);
      v5 = (const WCHAR *)&stru_180319400;
      v20 = v19;
      goto LABEL_32;
  }
  return std::wstring::_Tidy(a2 + 2, 1, 0LL);
}
