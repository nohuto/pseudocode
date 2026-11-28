/*
 * XREFs of ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x180105B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18001CF28 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@$$QEA_N$$QEAPEBG@Z @ 0x18002743C (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTrac.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?GetResultString@ChsImeSettingsTraceLoggingTelemetry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ExportResultType@@@Z @ 0x180028398 (-GetResultString@ChsImeSettingsTraceLoggingTelemetry@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004E6BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006B070 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VDictUdx@TaihangCore@@U?$default_delete@VDictUdx@TaihangCore@@@std@@@std@@QEAA@XZ @ 0x1800EC108 (--1-$unique_ptr@VDictUdx@TaihangCore@@U-$default_delete@VDictUdx@TaihangCore@@@std@@@std@@QEAA@X.c)
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x18022DD38 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x18022E950 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        struct Windows::Storage::IStorageItem *a2)
{
  int v3; // r13d
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v5; // r12
  HRESULT v6; // eax
  int v7; // edi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  DWORD FileAttributesW; // eax
  __int64 *v12; // rbx
  const struct TaihangCore::UDXENTRY *v13; // rbx
  struct TaihangCore::UDXENTRY *v14; // r15
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  WCHAR *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  WCHAR *v22; // rax
  __int64 v23; // rcx
  char *v24; // r8
  WCHAR v25; // dx
  __m128i *v26; // rdi
  int v28; // ecx
  void **ResultString; // rax
  char v30[8]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i *p_si128; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  HSTRING string[2]; // [rsp+70h] [rbp-90h] BYREF
  struct TaihangCore::UDXENTRY *v39[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h]
  KNOWNFOLDERID rfid; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h] BYREF
  void *v43[4]; // [rsp+C0h] [rbp-40h] BYREF
  size_t FileName[66]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  string[1] = (HSTRING)-2LL;
  *((_DWORD *)this + 70) = 3;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageItem *, HSTRING *))(*(_QWORD *)a2 + 96LL))(
         a2,
         string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v5 = StringRawBuffer;
    if ( StringRawBuffer )
    {
      if ( *StringRawBuffer )
      {
        memset_0(FileName, 0, 0x208uLL);
        rfid = FOLDERID_RoamingAppData;
        ppszPath = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        v36 = -1LL;
        v37 = -1LL;
        v6 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
        v7 = v6;
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x147D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v6);
LABEL_56:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&ppszPath);
          return (unsigned int)v7;
        }
        v8 = StringCchCatW((unsigned __int16 *)FileName, 260LL, (size_t *)ppszPath);
        v7 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x147E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v8);
          goto LABEL_56;
        }
        v9 = StringCchCatW((unsigned __int16 *)FileName, 260LL, *((size_t **)this + 33));
        v7 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x147F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_56;
        }
        v10 = StringCchCatW((unsigned __int16 *)FileName, 260LL, *((size_t **)this + 34));
        v7 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1480,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v10);
          goto LABEL_56;
        }
        FileAttributesW = GetFileAttributesW((LPCWSTR)FileName);
        if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 )
        {
          *((_DWORD *)this + 70) = 1;
        }
        else
        {
          v12 = (__int64 *)operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
          v34 = v12;
          if ( v12 )
          {
            *v12 = (__int64)&TaihangCore::DictUdx::`vftable';
            v12[1] = 0LL;
            v12[2] = 0LL;
            v12[3] = 0LL;
            *((_DWORD *)v12 + 140) = 0;
            *((_WORD *)v12 + 16) = 0;
          }
          else
          {
            v12 = 0LL;
          }
          v32 = v12;
          if ( !v12 )
          {
            v7 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1486,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)0x8007000ELL);
LABEL_55:
            std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>((__int64 *)&v32);
            goto LABEL_56;
          }
          *(_OWORD *)v39 = 0LL;
          v40 = 0LL;
          if ( (*(unsigned __int8 (__fastcall **)(__int64 *, size_t *))*v12)(v12, FileName) )
            TaihangCore::DictUdx::GetSortedVisibleCandItems(v12, v39);
          (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
          v13 = v39[0];
          v14 = v39[1];
          if ( v39[0] == v39[1] )
          {
            *((_DWORD *)this + 70) = 2;
          }
          else
          {
            memset_0(ExistingFileName, 0, 0x208uLL);
            v15 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, FileName);
            v7 = v15;
            if ( v15 < 0 )
            {
              v16 = (unsigned int)v15;
              v17 = 5266LL;
LABEL_53:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v17,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)v16);
              goto LABEL_54;
            }
            v18 = 260LL;
            v19 = ExistingFileName;
            do
            {
              if ( !*v19 )
                break;
              ++v19;
              --v18;
            }
            while ( v18 );
            v7 = -2147024809;
            if ( v18 )
            {
              v7 = 0;
              v20 = 260 - v18;
            }
            else
            {
              v20 = 0LL;
            }
            if ( !v18 )
              goto LABEL_52;
            v21 = 260 - v20;
            v22 = &ExistingFileName[v20];
            v7 = 0;
            if ( 260 == v20 )
              goto LABEL_38;
            v23 = 2147483646LL;
            v24 = (char *)((char *)L".exporttemp" - (char *)v22);
            while ( v23 )
            {
              v25 = *(WCHAR *)((char *)v22 + (_QWORD)v24);
              if ( !v25 )
                break;
              *v22++ = v25;
              --v23;
              if ( !--v21 )
                goto LABEL_38;
            }
            if ( !v21 )
            {
LABEL_38:
              --v22;
              v7 = -2147024774;
            }
            *v22 = 0;
            if ( v7 < 0 )
            {
LABEL_52:
              v16 = (unsigned int)v7;
              v17 = 5267LL;
              goto LABEL_53;
            }
            v26 = (__m128i *)operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
            v34 = (__int64 *)v26;
            if ( v26 )
            {
              v26->m128i_i64[0] = (__int64)&TaihangCore::DictUdx::`vftable';
              v26->m128i_i64[1] = 0LL;
              v26[1].m128i_i64[0] = 0LL;
              v26[1].m128i_i64[1] = 0LL;
              v26[35].m128i_i32[0] = 256;
              v26[2].m128i_i16[0] = 0;
            }
            else
            {
              v26 = 0LL;
            }
            p_si128 = v26;
            if ( !v26 )
            {
              v7 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1496,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)0x8007000ELL);
              std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>((__int64 *)&p_si128);
LABEL_54:
              std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v39);
              goto LABEL_55;
            }
            if ( (*(unsigned __int8 (__fastcall **)(__m128i *, WCHAR *))v26->m128i_i64[0])(v26, ExistingFileName) )
            {
              while ( v13 != v14 && TaihangCore::DictUdx::AddWord((TaihangCore::DictUdx *)v26, v13) )
                v13 = (const struct TaihangCore::UDXENTRY *)((char *)v13 + 60);
              (*(void (__fastcall **)(__m128i *))(v26->m128i_i64[0] + 128))(v26);
              if ( CopyFileW(ExistingFileName, v5, 0) )
                *((_DWORD *)this + 70) = 0;
            }
            (*(void (__fastcall **)(__m128i *))(v26->m128i_i64[0] + 8))(v26);
            DeleteFileW(ExistingFileName);
            std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>((__int64 *)&p_si128);
          }
          std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v39);
          std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>((__int64 *)&v32);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&ppszPath);
      }
    }
  }
  v28 = *((_DWORD *)this + 70);
  *((_BYTE *)this + 284) = v28 == 0;
  *((_BYTE *)this + 285) = v28 != 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v43[3] = (void *)7;
  v43[2] = 0LL;
  LOWORD(v43[0]) = 0;
  p_si128 = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    (_DWORD **)&p_si128);
  ResultString = ChsImeSettingsTraceLoggingTelemetry::GetResultString((void **)v39, *((_DWORD *)this + 70));
  v34 = std::wstring::c_str(ResultString);
  v30[0] = *((_DWORD *)this + 70) == 0;
  v33 = 1;
  LODWORD(v32) = 0;
  LODWORD(p_si128) = 0;
  ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool,unsigned short const *>(
    (unsigned int *)&p_si128,
    (unsigned int *)&v32,
    &v33,
    v30,
    &v34);
  std::wstring::~wstring((void **)v39);
  std::wstring::_Tidy(v43, 1, 0LL);
  return (unsigned int)v3;
}
