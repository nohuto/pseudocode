/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801656D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?SetEUDPOperationErrorTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118760 (-SetEUDPOperationErrorTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPOperationErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801188B8 (-SetEUDPOperationErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPOperationSucceedTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118A10 (-SetEUDPOperationSucceedTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPOperationSucceedTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180118B68 (-SetEUDPOperationSucceedTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ??0UDPEngine@@QEAA@I@Z @ 0x1801451E8 (--0UDPEngine@@QEAA@I@Z.c)
 *     ?_Tidy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ @ 0x18016C1FC (-_Tidy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ.c)
 *     ?LoadBinaryEntries@UDPEngine@@QEAAXXZ @ 0x180173234 (-LoadBinaryEntries@UDPEngine@@QEAAXXZ.c)
 *     ?LoadUDPLexicon@UDPEngine@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801732F8 (-LoadUDPLexicon@UDPEngine@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?SaveUDPBinaryEntries@UDPEngine@@QEAAJAEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x180173448 (-SaveUDPBinaryEntries@UDPEngine@@QEAAJAEAV-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *this,
        HWND a2)
{
  __int64 *Value; // rdi
  unsigned int v4; // ecx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  UDPEngine *v9; // rsi
  unsigned __int16 **v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int ResourceStringById; // eax
  unsigned __int16 **v14; // r8
  unsigned int v15; // ecx
  __int64 v16; // r14
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 TlsValue; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v21; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h]
  _QWORD v24[7]; // [rsp+68h] [rbp-A0h] BYREF
  int v25; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A4h] [rbp-64h]
  _QWORD v27[4]; // [rsp+B0h] [rbp-58h] BYREF
  KNOWNFOLDERID rfid; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int16 v29[264]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 v30[264]; // [rsp+2F8h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  v24[4] = -2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v18) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24[5] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13Au,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13Au,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v4],
        this);
  }
  memset_0(v29, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  ppszPath = 0LL;
  v23 = 0LL;
  v24[0] = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v23 = -1LL;
  v24[0] = -1LL;
  v5 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 5220LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_43;
  }
  v5 = StringCchCatW(v29, 260LL, (size_t *)ppszPath);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 5221LL;
    goto LABEL_16;
  }
  v5 = StringCchCatW(v29, 260LL, (size_t *)L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex");
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 5222LL;
    goto LABEL_16;
  }
  v8 = (unsigned __int16 *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v8;
  if ( v8 )
    v9 = UDPEngine::UDPEngine((UDPEngine *)v8);
  else
    v9 = 0LL;
  v24[6] = v9;
  std::wstring::wstring((__int64)v27, (__int64)v29);
  UDPEngine::LoadUDPLexicon(v9, v27);
  std::wstring::_Tidy(v27, 1, 0LL);
  UDPEngine::LoadBinaryEntries(v9);
  memset(&v24[1], 0, 24);
  std::wstring::wstring((__int64)v27, (__int64)v29);
  v6 = UDPEngine::SaveUDPBinaryEntries(v9, &v24[1], v27);
  std::wstring::_Tidy(v27, 1, 0LL);
  if ( v6 >= 0 )
  {
    v21 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPClearButtonContentDescription",
                           &v21,
                           v10);
    v6 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v19 = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
                             &v19,
                             v14);
      v6 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        memset_0(v30, 0, 0x208uLL);
        ResourceStringById = StringCchCatW(v30, 260LL, (size_t *)v21);
        v6 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = StringCchCatW(v30, 260LL, (size_t *)L" ");
          v6 = ResourceStringById;
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = StringCchCatW(v30, 260LL, (size_t *)v19);
            v6 = ResourceStringById;
            if ( ResourceStringById >= 0 )
            {
              CCHSPinyinIMEData::SetEUDPOperationSucceedTextBlockVisible(*((CCHSPinyinIMEData **)this + 31), 1);
              CCHSPinyinIMEData::SetEUDPOperationErrorTextBlockVisible(*((CCHSPinyinIMEData **)this + 31), 0);
              CCHSPinyinIMEData::SetEUDPOperationErrorTextBlock(
                *((CCHSPinyinIMEData **)this + 31),
                (const unsigned __int16 *)&PreviousValue);
              CCHSPinyinIMEData::SetEUDPOperationSucceedTextBlock(*((CCHSPinyinIMEData **)this + 31), v30);
              v25 = 13;
              v26 = 0LL;
              v19 = (unsigned __int16 *)&v25;
              SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
                (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
                (__int64 **)&v19);
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v15 = 5 * *(_DWORD *)Value;
                if ( v15 > 0x1E1 )
                  v16 = 0LL;
                else
                  v16 = 479LL - v15;
                WPP_SF_sqd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x13Bu,
                  &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
                  &asc_1803A4780[v16],
                  this,
                  0,
                  v18);
              }
              v6 = 0;
              goto LABEL_41;
            }
            v12 = 5235LL;
          }
          else
          {
            v12 = 5234LL;
          }
        }
        else
        {
          v12 = 5233LL;
        }
      }
      else
      {
        v12 = 5231LL;
      }
    }
    else
    {
      v12 = 5229LL;
    }
    v11 = (unsigned int)ResourceStringById;
  }
  else
  {
    v11 = (unsigned int)v6;
    v12 = 5227LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)v11);
LABEL_41:
  std::vector<UDPEntry>::_Tidy(&v24[1]);
  if ( v9 )
    (**(void (__fastcall ***)(UDPEngine *, __int64))v9)(v9, 1LL);
LABEL_43:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  return (unsigned int)v6;
}
