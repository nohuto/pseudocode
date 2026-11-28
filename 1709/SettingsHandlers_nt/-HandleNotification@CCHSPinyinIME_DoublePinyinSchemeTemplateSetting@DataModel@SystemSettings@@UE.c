/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180107120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004FD20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD20.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18004FD58 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD58.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18004FD8C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD8C.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18011DB90 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::HandleNotification(
        __int64 a1,
        _DWORD *a2)
{
  int v4; // ecx
  __int64 v5; // r14
  int v6; // r13d
  char v7; // r12
  int v8; // r15d
  __int64 v9; // rax
  bool v10; // bl
  void *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  size_t *v15; // r8
  int v16; // ebx
  void **v17; // rcx
  void *v19[4]; // [rsp+38h] [rbp-89h] BYREF
  void *v20[4]; // [rsp+58h] [rbp-69h] BYREF
  void *v21[4]; // [rsp+78h] [rbp-49h] BYREF
  void *v22[4]; // [rsp+98h] [rbp-29h] BYREF
  void *v23[4]; // [rsp+B8h] [rbp-9h] BYREF

  v4 = *a2;
  if ( (unsigned int)(*a2 - 28) <= 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
      L"Value");
    goto LABEL_23;
  }
  if ( v4 == 27 || v4 == 5 )
  {
    *(_DWORD *)(a1 + 1888) = 1;
    goto LABEL_23;
  }
  if ( v4 != 31 )
  {
LABEL_23:
    v17 = (void **)(a2 + 4);
    return std::wstring::_Tidy(v17, 1, 0LL);
  }
  v5 = *(int *)(a1 + 1888);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 72LL) && (unsigned int)v5 < 0x15 && (int)v5 >= 1 )
  {
    std::wstring::wstring(v20);
    std::wstring::wstring(v19, (void **)&PreviousValue);
    v6 = 1;
    do
    {
      v7 = 0;
      v8 = 0;
      while ( 1 )
      {
        v9 = std::operator+<unsigned short>((__int64)v21, (__int64)v20, (__int64)v19);
        v10 = (unsigned int)std::wstring::compare(v9, a1 + 76LL * v8 + 40) == 0;
        std::wstring::_Tidy(v21, 1, 0LL);
        if ( v10 )
          break;
        if ( ++v8 >= (int)v5 )
          goto LABEL_14;
      }
      ++v6;
      v11 = (void *)std::to_wstring(v22);
      v12 = std::operator+<unsigned short>(v23, (__int64)&unk_1803B9498, v11);
      v13 = std::operator+<unsigned short>(v21, (__int64)v12, (__int64)&unk_1803B94B8);
      std::wstring::assign(v19, v13);
      std::wstring::_Tidy(v21, 1, 0LL);
      std::wstring::_Tidy(v23, 1, 0LL);
      std::wstring::_Tidy(v22, 1, 0LL);
      v7 = 1;
LABEL_14:
      ;
    }
    while ( v7 );
    v14 = std::operator+<unsigned short>((__int64)v22, (__int64)v20, (__int64)v19);
    v15 = (size_t *)v14;
    if ( *(_QWORD *)(v14 + 24) >= 8uLL )
      v15 = *(size_t **)v14;
    v16 = StringCchCopyW((unsigned __int16 *)(76 * v5 + a1 + 40), 0x26uLL, v15);
    std::wstring::_Tidy(v22, 1, 0LL);
    if ( v16 >= 0 )
    {
      *(_DWORD *)(a1 + 4 * v5 + 1636) = a2[2];
      ++*(_DWORD *)(a1 + 1888);
      *(_BYTE *)(a1 - 8) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
        L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
        L"Value");
    }
    std::wstring::_Tidy(v19, 1, 0LL);
    std::wstring::_Tidy(v20, 1, 0LL);
    goto LABEL_23;
  }
  v17 = (void **)(a2 + 4);
  return std::wstring::_Tidy(v17, 1, 0LL);
}
