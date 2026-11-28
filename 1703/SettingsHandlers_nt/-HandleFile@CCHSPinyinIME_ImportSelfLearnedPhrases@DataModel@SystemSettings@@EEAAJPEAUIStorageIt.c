/*
 * XREFs of ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x180149090
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@AEA_NAEAPEBG@Z @ 0x180124310 (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAPEBG@ChsImeSettin.c)
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180272568 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180273388 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile(
        size_t **this,
        struct Windows::Storage::IStorageItem *a2)
{
  char v3; // r12
  PCWSTR StringRawBuffer; // rax
  PCWSTR v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  HRESULT v8; // eax
  unsigned __int32 v9; // edi
  struct TaihangCore::UDXENTRY *v10; // rax
  int v12; // eax
  unsigned int v13; // edi
  struct TaihangCore::UDXENTRY *v14; // rax
  int v15; // eax
  unsigned int v16; // edi
  struct TaihangCore::UDXENTRY *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  struct TaihangCore::UDXENTRY *v20; // rax
  TaihangCore::DictUdx *v21; // rax
  TaihangCore::DictUdx *v22; // rdi
  struct TaihangCore::UDXENTRY *v23; // rsi
  struct TaihangCore::UDXENTRY *v24; // r14
  unsigned __int64 v25; // rdx
  struct TaihangCore::UDXENTRY *v26; // rax
  int v27; // ecx
  wchar_t *v28; // rax
  char v29[8]; // [rsp+30h] [rbp-338h] BYREF
  HSTRING string; // [rsp+38h] [rbp-330h] BYREF
  struct TaihangCore::UDXENTRY *v31[2]; // [rsp+40h] [rbp-328h] BYREF
  __int64 v32; // [rsp+50h] [rbp-318h]
  int v33; // [rsp+58h] [rbp-310h]
  _FILETIME FileTime; // [rsp+60h] [rbp-308h] BYREF
  PWSTR ppszPath; // [rsp+68h] [rbp-300h] BYREF
  __int64 v36; // [rsp+70h] [rbp-2F8h]
  __int64 v37; // [rsp+78h] [rbp-2F0h]
  size_t **v38; // [rsp+80h] [rbp-2E8h] BYREF
  _QWORD *v39; // [rsp+88h] [rbp-2E0h] BYREF
  struct TaihangCore::UDXENTRY *v40; // [rsp+90h] [rbp-2D8h]
  struct TaihangCore::UDXENTRY *v41; // [rsp+98h] [rbp-2D0h]
  struct TaihangCore::UDXENTRY *v42; // [rsp+A0h] [rbp-2C8h]
  struct TaihangCore::UDXENTRY *v43; // [rsp+A8h] [rbp-2C0h]
  struct TaihangCore::UDXENTRY *v44; // [rsp+B0h] [rbp-2B8h]
  struct TaihangCore::UDXENTRY *v45; // [rsp+B8h] [rbp-2B0h]
  __int64 v46; // [rsp+C0h] [rbp-2A8h]
  TaihangCore::DictUdx *v47; // [rsp+C8h] [rbp-2A0h]
  __m128i si128; // [rsp+D0h] [rbp-298h] BYREF
  void *v49[4]; // [rsp+E0h] [rbp-288h] BYREF
  KNOWNFOLDERID rfid; // [rsp+100h] [rbp-268h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+110h] [rbp-258h] BYREF
  unsigned __int16 v52[264]; // [rsp+120h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v46 = -2LL;
  v38 = this;
  v33 = 0;
  v3 = 0;
  v29[0] = 0;
  v33 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageItem *, HSTRING *))(*(_QWORD *)a2 + 96LL))(
          a2,
          &string);
  if ( v33 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v5 = StringRawBuffer;
    if ( StringRawBuffer )
    {
      if ( *StringRawBuffer )
      {
        v6 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
        v7 = v6;
        FileTime = (_FILETIME)v6;
        if ( v6 )
        {
          *v6 = &TaihangCore::IDict::`vftable';
          *v6 = &TaihangCore::DictUdx::`vftable';
          v6[1] = 0LL;
          v6[2] = 0LL;
          v6[3] = 0LL;
          *((_BYTE *)v6 + 560) = 0;
          *((_BYTE *)v6 + 561) = 0;
          *((_BYTE *)v6 + 562) = 0;
          *((_WORD *)v6 + 16) = 0;
        }
        else
        {
          v7 = 0LL;
        }
        v39 = v7;
        *(_OWORD *)v31 = 0LL;
        v32 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, PCWSTR))*v7)(v7, v5) )
        {
          TaihangCore::DictUdx::GetSortedVisibleCandItems(v7, v31);
          memset_0(v52, 0, 0x208uLL);
          rfid = FOLDERID_RoamingAppData;
          ppszPath = 0LL;
          v36 = 0LL;
          v37 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          v36 = -1LL;
          v37 = -1LL;
          v8 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
          v9 = v8;
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x140F,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v8);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v31[0] )
            {
              v10 = v31[0];
              v40 = v31[0];
              while ( v10 != v31[1] )
              {
                v10 = (struct TaihangCore::UDXENTRY *)((char *)v10 + 60);
                v40 = v10;
              }
              operator delete(v31[0]);
              *(_OWORD *)v31 = 0LL;
              v32 = 0LL;
            }
            if ( v7 )
              (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 120LL))(v7, 1LL);
            return v9;
          }
          v12 = StringCchCatW(v52, 260LL, (size_t *)ppszPath);
          v13 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1410,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v12);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v31[0] )
            {
              v14 = v31[0];
              v41 = v31[0];
              while ( v14 != v31[1] )
              {
                v14 = (struct TaihangCore::UDXENTRY *)((char *)v14 + 60);
                v41 = v14;
              }
              operator delete(v31[0]);
              *(_OWORD *)v31 = 0LL;
              v32 = 0LL;
            }
            if ( v7 )
              (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 120LL))(v7, 1LL);
            return v13;
          }
          v15 = StringCchCatW(v52, 260LL, this[31]);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1411,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v15);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v31[0] )
            {
              v17 = v31[0];
              v42 = v31[0];
              while ( v17 != v31[1] )
              {
                v17 = (struct TaihangCore::UDXENTRY *)((char *)v17 + 60);
                v42 = v17;
              }
              operator delete(v31[0]);
              *(_OWORD *)v31 = 0LL;
              v32 = 0LL;
            }
            if ( v7 )
              (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 120LL))(v7, 1LL);
            return v16;
          }
          v18 = StringCchCatW(v52, 260LL, this[32]);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1412,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v18);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v31[0] )
            {
              v20 = v31[0];
              v43 = v31[0];
              while ( v20 != v31[1] )
              {
                v20 = (struct TaihangCore::UDXENTRY *)((char *)v20 + 60);
                v43 = v20;
              }
              operator delete(v31[0]);
              *(_OWORD *)v31 = 0LL;
              v32 = 0LL;
            }
            if ( v7 )
              (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 120LL))(v7, 1LL);
            return v19;
          }
          v21 = (TaihangCore::DictUdx *)operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
          v22 = v21;
          FileTime = (_FILETIME)v21;
          if ( v21 )
          {
            *(_QWORD *)v21 = &TaihangCore::IDict::`vftable';
            *(_QWORD *)v21 = &TaihangCore::DictUdx::`vftable';
            *((_QWORD *)v21 + 1) = 0LL;
            *((_QWORD *)v21 + 2) = 0LL;
            *((_QWORD *)v21 + 3) = 0LL;
            *((_BYTE *)v21 + 560) = 0;
            *((_BYTE *)v21 + 561) = 1;
            *((_BYTE *)v21 + 562) = 0;
            *((_WORD *)v21 + 16) = 0;
          }
          else
          {
            v22 = 0LL;
          }
          v47 = v22;
          if ( !(**(unsigned __int8 (__fastcall ***)(TaihangCore::DictUdx *, unsigned __int16 *))v22)(v22, v52) )
            goto LABEL_57;
          v23 = v31[0];
          v24 = v31[1];
          while ( 1 )
          {
            v44 = v23;
            if ( v23 == v24 )
              break;
            GetSystemTime(&SystemTime);
            SystemTimeToFileTime(&SystemTime, &FileTime);
            if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
              v25 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
            else
              LODWORD(v25) = 0;
            *(_DWORD *)v23 = v25;
            if ( !TaihangCore::DictUdx::AddWord(v22, v23) )
              break;
            v23 = (struct TaihangCore::UDXENTRY *)((char *)v23 + 60);
          }
          if ( (*(unsigned __int8 (__fastcall **)(TaihangCore::DictUdx *))(*(_QWORD *)v22 + 128LL))(v22) )
          {
            (*(void (__fastcall **)(TaihangCore::DictUdx *))(*(_QWORD *)v22 + 8LL))(v22);
            v3 = 1;
            v29[0] = 1;
          }
          else
          {
LABEL_57:
            *((_DWORD *)this + 66) = 1;
          }
          (*(void (__fastcall **)(TaihangCore::DictUdx *))(*(_QWORD *)v22 + 8LL))(v22);
          (*(void (__fastcall **)(TaihangCore::DictUdx *, __int64))(*(_QWORD *)v22 + 120LL))(v22, 1LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        }
        else
        {
          *((_DWORD *)this + 66) = 0;
        }
        (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
        if ( v31[0] )
        {
          v26 = v31[0];
          v45 = v31[0];
          while ( v26 != v31[1] )
          {
            v26 = (struct TaihangCore::UDXENTRY *)((char *)v26 + 60);
            v45 = v26;
          }
          operator delete(v31[0]);
          *(_OWORD *)v31 = 0LL;
          v32 = 0LL;
        }
        if ( v7 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 120LL))(v7, 1LL);
      }
    }
  }
  *((_BYTE *)this + 268) = v3;
  *((_BYTE *)this + 269) = v3 == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v49[3] = (void *)7;
  v49[2] = 0LL;
  LOWORD(v49[0]) = 0;
  string = (HSTRING)&si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    (_DWORD **)&string);
  string = (HSTRING)&stru_180359EA0;
  if ( !v3 )
  {
    v27 = *((_DWORD *)this + 66);
    if ( v27 )
    {
      if ( v27 == 1 )
        v28 = L"DataImportError";
      else
        v28 = L"Error";
    }
    else
    {
      v28 = L"FormatError";
    }
    string = (HSTRING)v28;
  }
  LODWORD(v39) = 0;
  LODWORD(v38) = 0;
  FileTime.dwLowDateTime = 0;
  ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool &,unsigned short const * &>(
    (unsigned int *)&FileTime,
    (unsigned int *)&v38,
    (unsigned int *)&v39,
    v29,
    &string);
  std::wstring::_Tidy(v49, 1, 0LL);
  return (unsigned int)v33;
}
