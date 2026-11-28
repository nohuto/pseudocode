/*
 * XREFs of ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801489E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAY04$$CBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@AEA_NAEAY04$$CBG@Z @ 0x180124424 (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAY04$$CBG@ChsImeSe.c)
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180272568 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180273388 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleFile(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        struct Windows::Storage::IStorageItem *a2)
{
  int v2; // r13d
  SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *v3; // rsi
  int v4; // r14d
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v6; // r12
  HRESULT v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  DWORD FileAttributesW; // eax
  _QWORD *v13; // rsi
  struct TaihangCore::UDXENTRY *v14; // r14
  struct TaihangCore::UDXENTRY *v15; // r13
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rax
  WCHAR *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdi
  WCHAR *v23; // rax
  __int64 v24; // rdx
  char *v25; // r8
  WCHAR v26; // cx
  _QWORD *v27; // rdi
  const struct TaihangCore::UDXENTRY *i; // rbx
  BOOL v30; // [rsp+20h] [rbp-E0h]
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  struct TaihangCore::UDXENTRY *v38[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h]
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v41; // [rsp+80h] [rbp-80h]
  _QWORD *v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __m128i si128; // [rsp+98h] [rbp-68h] BYREF
  void *v45[4]; // [rsp+A8h] [rbp-58h] BYREF
  KNOWNFOLDERID rfid; // [rsp+C8h] [rbp-38h] BYREF
  size_t FileName[66]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  v43 = -2LL;
  v3 = this;
  *(_QWORD *)v34 = this;
  LOBYTE(v2) = 0;
  v32 = v2;
  LOBYTE(v31) = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageItem *, HSTRING *))(*(_QWORD *)a2 + 96LL))(
         a2,
         &string);
  v33 = v4;
  if ( v4 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v6 = StringRawBuffer;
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
        v7 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1502,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v7);
LABEL_61:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          return (unsigned int)v8;
        }
        v9 = StringCchCatW((unsigned __int16 *)FileName, 260LL, (size_t *)ppszPath);
        v8 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1503,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_61;
        }
        v10 = StringCchCatW((unsigned __int16 *)FileName, 260LL, *((size_t **)v3 + 31));
        v8 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1504,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v10);
          goto LABEL_61;
        }
        v11 = StringCchCatW((unsigned __int16 *)FileName, 260LL, *((size_t **)v3 + 32));
        v8 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1505,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_61;
        }
        FileAttributesW = GetFileAttributesW((LPCWSTR)FileName);
        if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
        {
          v13 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
          v41 = v13;
          if ( v13 )
          {
            *v13 = &TaihangCore::DictUdx::`vftable';
            v13[1] = 0LL;
            v13[2] = 0LL;
            v13[3] = 0LL;
            *((_WORD *)v13 + 280) = 0;
            *((_BYTE *)v13 + 562) = 0;
            *((_WORD *)v13 + 16) = 0;
          }
          else
          {
            v13 = 0LL;
          }
          v41 = v13;
          if ( !v13 )
          {
            v8 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x150B,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)0x8007000ELL);
LABEL_59:
            if ( v13 )
              (*(void (__fastcall **)(_QWORD *, __int64))(*v13 + 120LL))(v13, 1LL);
            goto LABEL_61;
          }
          *(_OWORD *)v38 = 0LL;
          v39 = 0LL;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, size_t *))*v13)(v13, FileName) )
            TaihangCore::DictUdx::GetSortedVisibleCandItems(v13, v38);
          (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
          v14 = v38[0];
          v15 = v38[1];
          if ( v38[0] == v38[1] )
          {
            LOBYTE(v2) = v32;
          }
          else
          {
            memset_0(ExistingFileName, 0, 0x208uLL);
            v16 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, FileName);
            v8 = v16;
            if ( v16 < 0 )
            {
              v17 = (unsigned int)v16;
              v18 = 5399LL;
LABEL_56:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v18,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)v17);
LABEL_57:
              if ( v14 )
              {
                operator delete(v14);
                *(_OWORD *)v38 = 0LL;
                v39 = 0LL;
              }
              goto LABEL_59;
            }
            v19 = 260LL;
            v20 = ExistingFileName;
            do
            {
              if ( !*v20 )
                break;
              ++v20;
              --v19;
            }
            while ( v19 );
            v8 = -2147024809;
            if ( v19 )
            {
              v8 = 0;
              v21 = 260 - v19;
            }
            else
            {
              v21 = 0LL;
            }
            if ( v8 < 0 )
              goto LABEL_55;
            v22 = 260 - v21;
            v23 = &ExistingFileName[v21];
            v8 = 0;
            if ( 260 == v21 )
              goto LABEL_38;
            v24 = 2147483646LL;
            v25 = (char *)((char *)L".exporttemp" - (char *)v23);
            while ( v24 )
            {
              v26 = *(WCHAR *)((char *)v23 + (_QWORD)v25);
              if ( !v26 )
                break;
              *v23++ = v26;
              --v24;
              if ( !--v22 )
                goto LABEL_38;
            }
            if ( !v22 )
            {
LABEL_38:
              --v23;
              v8 = -2147024774;
            }
            *v23 = 0;
            if ( v8 < 0 )
            {
LABEL_55:
              v17 = (unsigned int)v8;
              v18 = 5400LL;
              goto LABEL_56;
            }
            v27 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
            v42 = v27;
            if ( v27 )
            {
              *v27 = &TaihangCore::DictUdx::`vftable';
              v27[1] = 0LL;
              v27[2] = 0LL;
              v27[3] = 0LL;
              *((_WORD *)v27 + 280) = 256;
              *((_BYTE *)v27 + 562) = 0;
              *((_WORD *)v27 + 16) = 0;
            }
            else
            {
              v27 = 0LL;
            }
            v42 = v27;
            if ( !v27 )
            {
              v8 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x151B,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)0x8007000ELL);
              goto LABEL_57;
            }
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, WCHAR *))*v27)(v27, ExistingFileName) )
            {
              for ( i = v14;
                    i != v15 && TaihangCore::DictUdx::AddWord((TaihangCore::DictUdx *)v27, i);
                    i = (const struct TaihangCore::UDXENTRY *)((char *)i + 60) )
              {
                ;
              }
              (*(void (__fastcall **)(_QWORD *))(*v27 + 128LL))(v27);
              LOBYTE(v2) = v32;
              if ( CopyFileW(ExistingFileName, v6, 0) )
                LOBYTE(v2) = 1;
              LOBYTE(v31) = v2;
            }
            else
            {
              LOBYTE(v2) = v32;
            }
            (*(void (__fastcall **)(_QWORD *))(*v27 + 8LL))(v27);
            DeleteFileW(ExistingFileName);
            (*(void (__fastcall **)(_QWORD *, __int64))(*v27 + 120LL))(v27, 1LL);
          }
          if ( v14 )
          {
            operator delete(v14);
            *(_OWORD *)v38 = 0LL;
            v39 = 0LL;
          }
          (*(void (__fastcall **)(_QWORD *, __int64))(*v13 + 120LL))(v13, 1LL);
          v3 = *(SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases **)v34;
          v4 = v33;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      }
    }
  }
  *((_BYTE *)v3 + 264) = v2;
  *((_BYTE *)v3 + 265) = (_BYTE)v2 == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v45[3] = (void *)7;
  v45[2] = 0LL;
  LOWORD(v45[0]) = 0;
  *(_QWORD *)v34 = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    (_DWORD **)v34);
  v33 = 1;
  v32 = 0;
  v34[0] = 0;
  ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool &,unsigned short const (&)[5]>(
    (unsigned int *)v34,
    (unsigned int *)&v32,
    (unsigned int *)&v33,
    (char *)&v31,
    v30);
  std::wstring::_Tidy(v45, 1, 0LL);
  return (unsigned int)v4;
}
