/*
 * XREFs of ?Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013DF50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800115D0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002D8B0 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BC724 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800DAC50 (-AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE20C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 *     ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800E1210 (-IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?OpenForReadWrite@CMemoryByteStream@@QEAAXXZ @ 0x1801050F4 (-OpenForReadWrite@CMemoryByteStream@@QEAAXXZ.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x18013ED7C (-WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV-.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetFileInfoAction::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  int appended; // edi
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  HRESULT v12; // eax
  unsigned __int32 v13; // edi
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  int *v26; // rdx
  int v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // edi
  const WCHAR *v31; // rcx
  int v32; // edi
  void *ppvObject; // [rsp+30h] [rbp-118h] BYREF
  int v34; // [rsp+38h] [rbp-110h] BYREF
  void **v35; // [rsp+40h] [rbp-108h] BYREF
  const void *v36; // [rsp+48h] [rbp-100h]
  DWORD v37; // [rsp+50h] [rbp-F8h]
  int v38; // [rsp+54h] [rbp-F4h]
  int v39; // [rsp+58h] [rbp-F0h]
  int v40; // [rsp+5Ch] [rbp-ECh]
  _QWORD v41[2]; // [rsp+60h] [rbp-E8h] BYREF
  int v42; // [rsp+70h] [rbp-D8h]
  __int64 v43; // [rsp+78h] [rbp-D0h]
  _QWORD *v44; // [rsp+80h] [rbp-C8h]
  _QWORD v45[4]; // [rsp+88h] [rbp-C0h] BYREF
  LPWSTR v46[4]; // [rsp+A8h] [rbp-A0h] BYREF
  int v47[2]; // [rsp+C8h] [rbp-80h] BYREF
  unsigned __int64 v48; // [rsp+E0h] [rbp-68h]
  WCHAR v49[16]; // [rsp+E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v43 = -2LL;
  v44 = a2;
  if ( Microsoft::Diagnostics::COptionalApiHelper::IsPicRetrieveFileInfoPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40) )
  {
    if ( a2[2] )
    {
      std::wstring::wstring((__int64)v45, a2);
      std::wstring::wstring((char *)v49, (char *)L"fileinfo.xml");
      appended = Microsoft::Diagnostics::Utils::AppendPath(v45, v49);
      std::wstring::_Tidy(v49, 1, 0LL);
      if ( appended >= 0 )
      {
        Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(v45);
        std::wstring::wstring((__int64)v46, (_QWORD *)(a1 + 72));
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v46);
        Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(v46);
        if ( a3 )
          Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(a3, v46);
        LOWORD(v34) = 92;
        v11 = std::wstring::rfind((char *)v46, &v34, v10, 1uLL);
        if ( v11 == -1LL )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy(v46, 1, 0LL);
          std::wstring::_Tidy(v45, 1, 0LL);
          std::wstring::_Tidy(a2, 1, 0LL);
          return 2147500037LL;
        }
        else
        {
          std::wstring::substr(v46, (__int64)v47, 0LL, v11 + 1);
          v35 = &CMemoryByteStream::`vftable';
          v37 = 0;
          v38 = 0;
          v36 = 0LL;
          v40 = 0;
          v39 = 0;
          v41[0] = &CIStreamAdapter::`vftable';
          v41[1] = &v35;
          v42 = 1;
          CMemoryByteStream::OpenForReadWrite((CMemoryByteStream *)&v35);
          ppvObject = 0LL;
          v12 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
          v13 = v12;
          if ( v12 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                    ppvObject,
                    2LL,
                    1LL);
            v15 = v14;
            if ( v14 >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                      ppvObject,
                      1LL,
                      1LL);
              v17 = v16;
              if ( v16 >= 0 )
              {
                v18 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                        ppvObject,
                        4LL,
                        2LL);
                v19 = v18;
                if ( v18 >= 0 )
                {
                  v20 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v41);
                  v21 = v20;
                  if ( v20 >= 0 )
                  {
                    v22 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
                    v23 = v22;
                    if ( v22 >= 0 )
                    {
                      v24 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject
                                                                                               + 216LL))(
                              ppvObject,
                              0LL,
                              L"result",
                              0LL);
                      v25 = v24;
                      if ( v24 >= 0 )
                      {
                        v26 = v47;
                        if ( v48 >= 8 )
                          v26 = *(int **)v47;
                        (*(void (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)ppvObject
                                                                                               + 56LL))(
                          ppvObject,
                          0LL,
                          L"path",
                          0LL,
                          v26);
                        Microsoft::Diagnostics::CGetFileInfoAction::WriteFileInfoMatchingQuery(a1, ppvObject, v46, v47);
                        v27 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                        v28 = v27;
                        if ( v27 >= 0 )
                        {
                          v29 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
                          v30 = v29;
                          if ( v29 >= 0 )
                          {
                            std::wstring::wstring((char *)v49, (char *)&pwsz);
                            v31 = (const WCHAR *)v45;
                            if ( v45[3] >= 8uLL )
                              v31 = (const WCHAR *)v45[0];
                            v32 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v31, v36, v37, v49);
                            std::wstring::_Tidy(v49, 1, 0LL);
                            if ( v32 >= 0 )
                            {
                              if ( a4 )
                              {
                                Microsoft::Diagnostics::CWideStringStream::AppendString(
                                  a4,
                                  L"XML written to file: ",
                                  0x15uLL);
                                Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)a4, v45);
                                Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
                              }
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                              v41[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                              std::wstring::_Tidy(v47, 1, 0LL);
                              std::wstring::_Tidy(v46, 1, 0LL);
                              std::wstring::_Tidy(v45, 1, 0LL);
                              std::wstring::_Tidy(a2, 1, 0LL);
                              return 0LL;
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x6D,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                                (const char *)(unsigned int)v32);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                              v41[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                              std::wstring::_Tidy(v47, 1, 0LL);
                              std::wstring::_Tidy(v46, 1, 0LL);
                              std::wstring::_Tidy(v45, 1, 0LL);
                              std::wstring::_Tidy(a2, 1, 0LL);
                              return (unsigned int)v32;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x6B,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                              (const char *)(unsigned int)v29);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                            v41[0] = &CIStreamAdapter::`vftable';
                            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                            std::wstring::_Tidy(v47, 1, 0LL);
                            std::wstring::_Tidy(v46, 1, 0LL);
                            std::wstring::_Tidy(v45, 1, 0LL);
                            std::wstring::_Tidy(a2, 1, 0LL);
                            return v30;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x68,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                            (const char *)(unsigned int)v27);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                          v41[0] = &CIStreamAdapter::`vftable';
                          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                          std::wstring::_Tidy(v47, 1, 0LL);
                          std::wstring::_Tidy(v46, 1, 0LL);
                          std::wstring::_Tidy(v45, 1, 0LL);
                          std::wstring::_Tidy(a2, 1, 0LL);
                          return v28;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x62,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                          (const char *)(unsigned int)v24);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                        v41[0] = &CIStreamAdapter::`vftable';
                        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                        std::wstring::_Tidy(v47, 1, 0LL);
                        std::wstring::_Tidy(v46, 1, 0LL);
                        std::wstring::_Tidy(v45, 1, 0LL);
                        std::wstring::_Tidy(a2, 1, 0LL);
                        return v25;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x5E,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                        (const char *)(unsigned int)v22);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                      v41[0] = &CIStreamAdapter::`vftable';
                      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                      std::wstring::_Tidy(v47, 1, 0LL);
                      std::wstring::_Tidy(v46, 1, 0LL);
                      std::wstring::_Tidy(v45, 1, 0LL);
                      std::wstring::_Tidy(a2, 1, 0LL);
                      return v23;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x5C,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                      (const char *)(unsigned int)v20);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                    v41[0] = &CIStreamAdapter::`vftable';
                    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                    std::wstring::_Tidy(v47, 1, 0LL);
                    std::wstring::_Tidy(v46, 1, 0LL);
                    std::wstring::_Tidy(v45, 1, 0LL);
                    std::wstring::_Tidy(a2, 1, 0LL);
                    return v21;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                    (const char *)(unsigned int)v18);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                  v41[0] = &CIStreamAdapter::`vftable';
                  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                  std::wstring::_Tidy(v47, 1, 0LL);
                  std::wstring::_Tidy(v46, 1, 0LL);
                  std::wstring::_Tidy(v45, 1, 0LL);
                  std::wstring::_Tidy(a2, 1, 0LL);
                  return v19;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x5A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                  (const char *)(unsigned int)v16);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                v41[0] = &CIStreamAdapter::`vftable';
                CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
                std::wstring::_Tidy(v47, 1, 0LL);
                std::wstring::_Tidy(v46, 1, 0LL);
                std::wstring::_Tidy(v45, 1, 0LL);
                std::wstring::_Tidy(a2, 1, 0LL);
                return v17;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x59,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                (const char *)(unsigned int)v14);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
              v41[0] = &CIStreamAdapter::`vftable';
              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
              std::wstring::_Tidy(v47, 1, 0LL);
              std::wstring::_Tidy(v46, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              std::wstring::_Tidy(a2, 1, 0LL);
              return v15;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x58,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v12);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
            v41[0] = &CIStreamAdapter::`vftable';
            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v35);
            std::wstring::_Tidy(v47, 1, 0LL);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v45, 1, 0LL);
            std::wstring::_Tidy(a2, 1, 0LL);
            return v13;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::_Tidy(v45, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return (unsigned int)appended;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return 2147942667LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)0x80004001LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147500033LL;
  }
}
