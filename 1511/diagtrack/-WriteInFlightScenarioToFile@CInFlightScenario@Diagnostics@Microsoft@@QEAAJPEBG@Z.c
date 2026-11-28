/*
 * XREFs of ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800D465C
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x18001E85C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18003ED64 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18003F184 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x1800C77F0 (-WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile(
        Microsoft::Diagnostics::CInFlightScenario *this,
        const WCHAR *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  wil *v6; // rcx
  __int64 result; // rax
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  void **v22; // rsi
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  void *v27; // rcx
  __int64 *v28; // r15
  __int64 *v29; // rdi
  __int64 *v30; // rsi
  __int64 *v31; // r14
  int v32; // eax
  unsigned int v33; // r12d
  std::_Ref_count_base *v34; // rbx
  void (__fastcall *v35)(std::_Ref_count_base *); // rdi
  __int64 *v36; // rax
  void **v37; // r13
  int v38; // eax
  std::_Ref_count_base *v39; // rbx
  void (__fastcall *v40)(std::_Ref_count_base *); // rdi
  int v41; // eax
  std::_Ref_count_base *v42; // rbx
  void (__fastcall *v43)(std::_Ref_count_base *); // rdi
  std::_Ref_count_base *v44; // rbx
  void (__fastcall *v45)(std::_Ref_count_base *); // r12
  __int64 *v46; // rax
  __int64 *i; // rax
  int v48; // eax
  unsigned int v49; // ebx
  int v50; // eax
  unsigned int v51; // ebx
  int v52; // eax
  unsigned int v53; // ebx
  int v54; // eax
  unsigned int v55; // ebx
  int v56; // eax
  unsigned int v57; // ebx
  void *ppvObject; // [rsp+30h] [rbp-108h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-100h] BYREF
  __int64 v60; // [rsp+40h] [rbp-F8h] BYREF
  std::_Ref_count_base *v61; // [rsp+48h] [rbp-F0h]
  void **v62; // [rsp+50h] [rbp-E8h] BYREF
  void *Block; // [rsp+58h] [rbp-E0h]
  __int64 v64; // [rsp+60h] [rbp-D8h]
  const char *v65; // [rsp+68h] [rbp-D0h]
  __int64 v66; // [rsp+70h] [rbp-C8h]
  int v67; // [rsp+78h] [rbp-C0h]
  char v68; // [rsp+80h] [rbp-B8h]
  __int64 v69[3]; // [rsp+88h] [rbp-B0h] BYREF
  void *Src[4]; // [rsp+A0h] [rbp-98h] BYREF
  void *v71[4]; // [rsp+C0h] [rbp-78h] BYREF
  void *v72[4]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v69[2] = -2LL;
  try
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
    v4 = SHCreateStreamOnFileW(a2, 0x1001u, &ppstm);
    v5 = v4;
    if ( v4 >= 0 )
    {
      ppvObject = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v8 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
        v11 = v10;
        if ( v10 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
          v13 = v12;
          if ( v12 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                    ppvObject,
                    4LL,
                    2LL);
            v15 = v14;
            if ( v14 >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
              v17 = v16;
              if ( v16 >= 0 )
              {
                v18 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
                v19 = v18;
                if ( v18 >= 0 )
                {
                  v20 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                          ppvObject,
                          0LL,
                          L"scenario",
                          0LL);
                  v21 = v20;
                  if ( v20 >= 0 )
                  {
                    Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)this, 1);
                    v22 = Src;
                    if ( Src[3] >= (void *)8 )
                      v22 = (void **)Src[0];
                    v23 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, void **))(*(_QWORD *)ppvObject + 56LL))(
                            ppvObject,
                            0LL,
                            L"instanceId",
                            0LL,
                            v22);
                    v24 = v23;
                    if ( v23 >= 0 )
                    {
                      v25 = (*(__int64 (__fastcall **)(void *, _QWORD, const char *, _QWORD))(*(_QWORD *)ppvObject
                                                                                            + 216LL))(
                              ppvObject,
                              0LL,
                              L"triggers",
                              0LL);
                      v26 = v25;
                      if ( v25 >= 0 )
                      {
                        v27 = 0LL;
                        Block = 0LL;
                        v64 = 0LL;
                        v65 = "\r\n";
                        v66 = 2LL;
                        v67 = 2;
                        v68 = 0;
                        v62 = &JsonRendererEx::`vftable';
                        v28 = *(__int64 **)(*((_QWORD *)this + 4) + 112LL);
                        v29 = (__int64 *)*v28;
                        while ( v29 != v28 )
                        {
                          v30 = (__int64 *)v29[5];
                          v31 = (__int64 *)v29[6];
                          while ( v30 != v31 )
                          {
                            std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                              &v60,
                              v30);
                            v32 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                                    ppvObject,
                                    0LL,
                                    L"trigger",
                                    0LL);
                            v33 = v32;
                            if ( v32 < 0 )
                            {
                              wil::details::in1diag3::Return_HrPreRelease(
                                retaddr,
                                (void *)0x24A,
                                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                (const char *)(unsigned int)v32);
                              if ( v61 && _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 2, 0xFFFFFFFF) == 1 )
                              {
                                v34 = v61;
                                v35 = **(void (__fastcall ***)(std::_Ref_count_base *))v61;
                                if ( (char *)v35 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
                                {
                                  std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v61);
                                }
                                else if ( (char *)v35 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
                                {
                                  std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v61);
                                }
                                else
                                {
                                  v35(v61);
                                }
                                std::_Ref_count_base::_Decwref(v34);
                              }
LABEL_59:
                              free(Block);
                              std::wstring::_Tidy(Src, 1, 0LL);
                              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                              return v33;
                            }
                            JsonRenderer::Render((__int64)&v62, v69, v60 + 8);
                            v36 = (__int64 *)std::string::string((__int64)v72, v69[0], v69[1]);
                            Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v71, v36);
                            std::string::_Tidy(v72, 1, 0LL);
                            v37 = v71;
                            if ( v71[3] >= (void *)8 )
                              v37 = (void **)v71[0];
                            v38 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)ppvObject + 224LL))(
                                    ppvObject,
                                    v37);
                            v33 = v38;
                            if ( v38 < 0 )
                            {
                              wil::details::in1diag3::Return_HrPreRelease(
                                retaddr,
                                (void *)0x24F,
                                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                (const char *)(unsigned int)v38);
                              std::wstring::_Tidy(v71, 1, 0LL);
                              if ( v61 && _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 2, 0xFFFFFFFF) == 1 )
                              {
                                v39 = v61;
                                v40 = **(void (__fastcall ***)(std::_Ref_count_base *))v61;
                                if ( (char *)v40 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
                                {
                                  std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v61);
                                }
                                else if ( (char *)v40 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
                                {
                                  std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v61);
                                }
                                else
                                {
                                  v40(v61);
                                }
                                std::_Ref_count_base::_Decwref(v39);
                              }
                              goto LABEL_59;
                            }
                            v41 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                            v33 = v41;
                            if ( v41 < 0 )
                            {
                              wil::details::in1diag3::Return_HrPreRelease(
                                retaddr,
                                (void *)0x251,
                                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                (const char *)(unsigned int)v41);
                              std::wstring::_Tidy(v71, 1, 0LL);
                              if ( v61 && _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 2, 0xFFFFFFFF) == 1 )
                              {
                                v42 = v61;
                                v43 = **(void (__fastcall ***)(std::_Ref_count_base *))v61;
                                if ( (char *)v43 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
                                {
                                  std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v61);
                                }
                                else if ( (char *)v43 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
                                {
                                  std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v61);
                                }
                                else
                                {
                                  v43(v61);
                                }
                                std::_Ref_count_base::_Decwref(v42);
                              }
                              goto LABEL_59;
                            }
                            std::wstring::_Tidy(v71, 1, 0LL);
                            if ( v61 && _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 2, 0xFFFFFFFF) == 1 )
                            {
                              v44 = v61;
                              v45 = **(void (__fastcall ***)(std::_Ref_count_base *))v61;
                              if ( (char *)v45 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
                              {
                                std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v61);
                              }
                              else if ( (char *)v45 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
                              {
                                std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v61);
                              }
                              else
                              {
                                v45(v61);
                              }
                              std::_Ref_count_base::_Decwref(v44);
                            }
                            v30 += 2;
                            v27 = Block;
                          }
                          if ( !*((_BYTE *)v29 + 25) )
                          {
                            v46 = (__int64 *)v29[2];
                            if ( *((_BYTE *)v46 + 25) )
                            {
                              for ( i = (__int64 *)v29[1];
                                    !*((_BYTE *)i + 25) && v29 == (__int64 *)i[2];
                                    i = (__int64 *)i[1] )
                              {
                                v29 = i;
                              }
                              v29 = i;
                            }
                            else
                            {
                              do
                              {
                                v29 = v46;
                                v46 = (__int64 *)*v46;
                              }
                              while ( !*((_BYTE *)v46 + 25) );
                            }
                          }
                        }
                        free(v27);
                        v48 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                        v49 = v48;
                        if ( v48 >= 0 )
                        {
                          v50 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                                  ppvObject,
                                  0LL,
                                  L"metadata_elements",
                                  0LL);
                          v51 = v50;
                          if ( v50 >= 0 )
                          {
                            Microsoft::Diagnostics::CMetadataEngine::WriteAvailableMetadataToXML(
                              *((Microsoft::Diagnostics::CMetadataEngine **)&xmmword_180176D00 + 1),
                              (struct IXmlWriter *)ppvObject);
                            v52 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                            v53 = v52;
                            if ( v52 >= 0 )
                            {
                              v54 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                              v55 = v54;
                              if ( v54 >= 0 )
                              {
                                v56 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
                                v57 = v56;
                                if ( v56 >= 0 )
                                {
                                  std::wstring::_Tidy(Src, 1, 0LL);
                                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                                  result = 0LL;
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_HrPreRelease(
                                    retaddr,
                                    (void *)0x261,
                                    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                    (const char *)(unsigned int)v56);
                                  std::wstring::_Tidy(Src, 1, 0LL);
                                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                                  result = v57;
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_HrPreRelease(
                                  retaddr,
                                  (void *)0x260,
                                  (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                  (const char *)(unsigned int)v54);
                                std::wstring::_Tidy(Src, 1, 0LL);
                                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                                result = v55;
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_HrPreRelease(
                                retaddr,
                                (void *)0x25E,
                                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                (const char *)(unsigned int)v52);
                              std::wstring::_Tidy(Src, 1, 0LL);
                              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                              result = v53;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_HrPreRelease(
                              retaddr,
                              (void *)0x257,
                              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                              (const char *)(unsigned int)v50);
                            std::wstring::_Tidy(Src, 1, 0LL);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                            result = v51;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_HrPreRelease(
                            retaddr,
                            (void *)0x255,
                            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                            (const char *)(unsigned int)v48);
                          std::wstring::_Tidy(Src, 1, 0LL);
                          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                          result = v49;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x243,
                          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                          (const char *)(unsigned int)v25);
                        std::wstring::_Tidy(Src, 1, 0LL);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                        result = v26;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x240,
                        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                        (const char *)(unsigned int)v23);
                      std::wstring::_Tidy(Src, 1, 0LL);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                      result = v24;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x23D,
                      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                      (const char *)(unsigned int)v20);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                    result = v21;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x23B,
                    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                    (const char *)(unsigned int)v18);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                  result = v19;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x23A,
                  (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                  (const char *)(unsigned int)v16);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                result = v17;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x239,
                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                (const char *)(unsigned int)v14);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
              result = v15;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x238,
              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
              (const char *)(unsigned int)v12);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
            result = v13;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x237,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x236,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x232,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
      result = v5;
    }
  }
  catch ( ... )
  {
    LODWORD(ppvObject) = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      613LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
      (const char *)(unsigned int)ppvObject);
    return (unsigned int)ppvObject;
  }
  return result;
}
