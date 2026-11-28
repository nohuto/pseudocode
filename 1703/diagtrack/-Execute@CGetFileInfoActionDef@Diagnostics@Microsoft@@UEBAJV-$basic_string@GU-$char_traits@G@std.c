/*
 * XREFs of ?Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18001DAC4 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x18005BB48 (--$_Traits_rfind_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E5DDC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180132634 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180134EA8 (-IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?OpenForReadWrite@CMemoryByteStream@@QEAAXXZ @ 0x18016422C (-OpenForReadWrite@CMemoryByteStream@@QEAAXXZ.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1801973D8 (-WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetFileInfoActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  int appended; // edi
  __int64 v10; // r8
  const void **v11; // rcx
  __int64 v12; // rax
  HRESULT v13; // eax
  unsigned __int32 v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // edi
  int *v27; // rdx
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // edi
  unsigned __int16 **v32; // rcx
  int v33; // edi
  unsigned __int16 *v34; // rdx
  void *ppvObject; // [rsp+30h] [rbp-108h] BYREF
  void **v36; // [rsp+38h] [rbp-100h] BYREF
  __int64 v37; // [rsp+40h] [rbp-F8h]
  unsigned int v38; // [rsp+48h] [rbp-F0h]
  int v39; // [rsp+4Ch] [rbp-ECh]
  int v40; // [rsp+50h] [rbp-E8h]
  int v41; // [rsp+54h] [rbp-E4h]
  _QWORD v42[2]; // [rsp+58h] [rbp-E0h] BYREF
  int v43; // [rsp+68h] [rbp-D0h]
  __int64 v44; // [rsp+70h] [rbp-C8h]
  __int64 v45; // [rsp+78h] [rbp-C0h]
  unsigned __int16 *v46[3]; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 v47; // [rsp+98h] [rbp-A0h]
  const void *v48[4]; // [rsp+A0h] [rbp-98h] BYREF
  int v49[2]; // [rsp+C0h] [rbp-78h] BYREF
  unsigned __int64 v50; // [rsp+D8h] [rbp-60h]
  const void *Src[4]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v44 = -2LL;
  v45 = a2;
  if ( Microsoft::Diagnostics::COptionalApiHelper::IsPicRetrieveFileInfoPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0) )
  {
    if ( *(_QWORD *)(a2 + 16) )
    {
      std::wstring::wstring((const void **)v46, (const void **)a2);
      std::wstring::wstring(Src, L"fileinfo.xml");
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v46, Src);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( appended >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v46);
        std::wstring::wstring(v48, (const void **)(a1 + 72));
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v48);
        Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v48);
        if ( a3 )
          Microsoft::Diagnostics::CScenarioInst::ExpandPropertyIdentifiers(a3, v48);
        v11 = v48;
        if ( v48[3] >= (const void *)8 )
          v11 = (const void **)v48[0];
        v12 = std::_Traits_rfind_ch<std::char_traits<unsigned short>,unsigned __int64>(v11, (__int64)v48[2], v10, 92);
        if ( v12 == -1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          std::wstring::_Tidy_deallocate_only(a2);
          return 2147500037LL;
        }
        else
        {
          std::wstring::substr(v48, v49, 0LL, v12 + 1);
          v36 = &CMemoryByteStream::`vftable';
          v38 = 0;
          v39 = 0;
          v37 = 0LL;
          v41 = 0;
          v40 = 0;
          v42[0] = &CIStreamAdapter::`vftable';
          v42[1] = &v36;
          v43 = 1;
          CMemoryByteStream::OpenForReadWrite((CMemoryByteStream *)&v36);
          ppvObject = 0LL;
          v13 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
          v14 = v13;
          if ( v13 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                    ppvObject,
                    2LL,
                    1LL);
            v16 = v15;
            if ( v15 >= 0 )
            {
              v17 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                      ppvObject,
                      1LL,
                      1LL);
              v18 = v17;
              if ( v17 >= 0 )
              {
                v19 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                        ppvObject,
                        4LL,
                        2LL);
                v20 = v19;
                if ( v19 >= 0 )
                {
                  v21 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v42);
                  v22 = v21;
                  if ( v21 >= 0 )
                  {
                    v23 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
                    v24 = v23;
                    if ( v23 >= 0 )
                    {
                      v25 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject
                                                                                               + 216LL))(
                              ppvObject,
                              0LL,
                              L"result",
                              0LL);
                      v26 = v25;
                      if ( v25 >= 0 )
                      {
                        v27 = v49;
                        if ( v50 >= 8 )
                          v27 = *(int **)v49;
                        (*(void (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)ppvObject
                                                                                               + 56LL))(
                          ppvObject,
                          0LL,
                          L"path",
                          0LL,
                          v27);
                        Microsoft::Diagnostics::CGetFileInfoActionDef::WriteFileInfoMatchingQuery(ppvObject, v48, v49);
                        v28 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                        v29 = v28;
                        if ( v28 >= 0 )
                        {
                          v30 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
                          v31 = v30;
                          if ( v30 >= 0 )
                          {
                            std::wstring::wstring(Src, &pwsz);
                            v32 = v46;
                            if ( v47 >= 8 )
                              v32 = (unsigned __int16 **)v46[0];
                            v33 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v32, v37, v38, Src);
                            std::wstring::_Tidy_deallocate_only((__int64)Src);
                            if ( v33 >= 0 )
                            {
                              if ( a4 )
                              {
                                Microsoft::Diagnostics::CWideStringStream::AppendString(
                                  a4,
                                  L"XML written to file: ",
                                  0x15uLL);
                                v34 = (unsigned __int16 *)v46;
                                if ( v47 >= 8 )
                                  v34 = v46[0];
                                Microsoft::Diagnostics::CWideStringStream::AppendString(
                                  a4,
                                  v34,
                                  (unsigned __int64)v46[2]);
                                Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
                              }
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                              v42[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                              std::wstring::_Tidy_deallocate_only((__int64)v49);
                              std::wstring::_Tidy_deallocate_only((__int64)v48);
                              std::wstring::_Tidy_deallocate_only((__int64)v46);
                              std::wstring::_Tidy_deallocate_only(a2);
                              return 0LL;
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                (void *)0x6E,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                                (const char *)(unsigned int)v33);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                              v42[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                              std::wstring::_Tidy_deallocate_only((__int64)v49);
                              std::wstring::_Tidy_deallocate_only((__int64)v48);
                              std::wstring::_Tidy_deallocate_only((__int64)v46);
                              std::wstring::_Tidy_deallocate_only(a2);
                              return (unsigned int)v33;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x6C,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                              (const char *)(unsigned int)v30);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                            v42[0] = &CIStreamAdapter::`vftable';
                            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                            std::wstring::_Tidy_deallocate_only((__int64)v49);
                            std::wstring::_Tidy_deallocate_only((__int64)v48);
                            std::wstring::_Tidy_deallocate_only((__int64)v46);
                            std::wstring::_Tidy_deallocate_only(a2);
                            return v31;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            (void *)0x69,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                            (const char *)(unsigned int)v28);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                          v42[0] = &CIStreamAdapter::`vftable';
                          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                          std::wstring::_Tidy_deallocate_only((__int64)v49);
                          std::wstring::_Tidy_deallocate_only((__int64)v48);
                          std::wstring::_Tidy_deallocate_only((__int64)v46);
                          std::wstring::_Tidy_deallocate_only(a2);
                          return v29;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          (void *)0x63,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                          (const char *)(unsigned int)v25);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                        v42[0] = &CIStreamAdapter::`vftable';
                        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                        std::wstring::_Tidy_deallocate_only((__int64)v49);
                        std::wstring::_Tidy_deallocate_only((__int64)v48);
                        std::wstring::_Tidy_deallocate_only((__int64)v46);
                        std::wstring::_Tidy_deallocate_only(a2);
                        return v26;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x5F,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                        (const char *)(unsigned int)v23);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                      v42[0] = &CIStreamAdapter::`vftable';
                      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                      std::wstring::_Tidy_deallocate_only((__int64)v49);
                      std::wstring::_Tidy_deallocate_only((__int64)v48);
                      std::wstring::_Tidy_deallocate_only((__int64)v46);
                      std::wstring::_Tidy_deallocate_only(a2);
                      return v24;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x5D,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                      (const char *)(unsigned int)v21);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                    v42[0] = &CIStreamAdapter::`vftable';
                    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                    std::wstring::_Tidy_deallocate_only((__int64)v49);
                    std::wstring::_Tidy_deallocate_only((__int64)v48);
                    std::wstring::_Tidy_deallocate_only((__int64)v46);
                    std::wstring::_Tidy_deallocate_only(a2);
                    return v22;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x5C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                    (const char *)(unsigned int)v19);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                  v42[0] = &CIStreamAdapter::`vftable';
                  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                  std::wstring::_Tidy_deallocate_only((__int64)v49);
                  std::wstring::_Tidy_deallocate_only((__int64)v48);
                  std::wstring::_Tidy_deallocate_only((__int64)v46);
                  std::wstring::_Tidy_deallocate_only(a2);
                  return v20;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x5B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                  (const char *)(unsigned int)v17);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                v42[0] = &CIStreamAdapter::`vftable';
                CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                std::wstring::_Tidy_deallocate_only((__int64)v49);
                std::wstring::_Tidy_deallocate_only((__int64)v48);
                std::wstring::_Tidy_deallocate_only((__int64)v46);
                std::wstring::_Tidy_deallocate_only(a2);
                return v18;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x5A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                (const char *)(unsigned int)v15);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
              v42[0] = &CIStreamAdapter::`vftable';
              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
              std::wstring::_Tidy_deallocate_only((__int64)v49);
              std::wstring::_Tidy_deallocate_only((__int64)v48);
              std::wstring::_Tidy_deallocate_only((__int64)v46);
              std::wstring::_Tidy_deallocate_only(a2);
              return v16;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x59,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v13);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
            v42[0] = &CIStreamAdapter::`vftable';
            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
            std::wstring::_Tidy_deallocate_only((__int64)v49);
            std::wstring::_Tidy_deallocate_only((__int64)v48);
            std::wstring::_Tidy_deallocate_only((__int64)v46);
            std::wstring::_Tidy_deallocate_only(a2);
            return v14;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::_Tidy_deallocate_only((__int64)v46);
        std::wstring::_Tidy_deallocate_only(a2);
        return (unsigned int)appended;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy_deallocate_only(a2);
      return 2147942667LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)0x80004001LL);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147500033LL;
  }
}
