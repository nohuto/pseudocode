/*
 * XREFs of ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E4140
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013944 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001FAB4 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x180085080 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18008836C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800BF9F4 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpPerformanceInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_PERFORMANCE_INFORMATION@@AEAU_PERFORMANCE_INFORMATION@@@Z @ 0x1800E2DE8 (-DumpPerformanceInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTE.c)
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x1800E37A8 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::Execute(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  unsigned int v4; // r12d
  Microsoft::Diagnostics::CInFlightScenario *v5; // rcx
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  wil *v8; // rcx
  __int64 result; // rax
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
  NTSTATUS v22; // eax
  unsigned int v23; // ebx
  Microsoft::Diagnostics::CGetMemoryInfoAction *v24; // rcx
  const char *v25; // r9
  unsigned int LastErrorPreRelease; // ebx
  unsigned int v27; // ebx
  NTSTATUS v28; // eax
  __int64 *v29; // rax
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  struct _SYSTEM_PROCESS_INFORMATION *v32; // rdi
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  const WCHAR *v37; // rcx
  int v38; // ebx
  __int64 v39; // rax
  unsigned __int64 v40; // r8
  void *ppvObject; // [rsp+20h] [rbp-298h] BYREF
  size_t Size; // [rsp+28h] [rbp-290h] BYREF
  PVOID v43; // [rsp+30h] [rbp-288h] BYREF
  void **v44; // [rsp+38h] [rbp-280h] BYREF
  const void *v45; // [rsp+40h] [rbp-278h]
  DWORD v46; // [rsp+48h] [rbp-270h]
  int v47; // [rsp+4Ch] [rbp-26Ch]
  int v48; // [rsp+50h] [rbp-268h]
  int v49; // [rsp+54h] [rbp-264h]
  _QWORD v50[2]; // [rsp+58h] [rbp-260h] BYREF
  int v51; // [rsp+68h] [rbp-250h]
  void *v52[2]; // [rsp+70h] [rbp-248h] BYREF
  void *Src[4]; // [rsp+80h] [rbp-238h] BYREF
  void *v54[4]; // [rsp+A0h] [rbp-218h] BYREF
  _PERFORMANCE_INFORMATION pPerformanceInformation; // [rsp+C0h] [rbp-1F8h] BYREF
  struct _SYSTEM_PERFORMANCE_INFORMATION SystemInformation; // [rsp+130h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v52[1] = (void *)-2LL;
  try
  {
    v4 = 0;
    if ( *((_QWORD *)this + 17) )
    {
      std::wstring::wstring(Src, (_QWORD *)this + 15);
      v5 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
      if ( v5 )
        Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v5, (WCHAR *)Src);
      v4 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)Src);
      std::wstring::_Tidy(Src, 1, 0LL);
    }
    v44 = &CMemoryByteStream::`vftable';
    v46 = 0;
    v47 = 0;
    v45 = 0LL;
    v49 = 0;
    v48 = 0;
    v50[0] = &CIStreamAdapter::`vftable';
    v50[1] = &v44;
    v51 = 1;
    CMemoryByteStream::Close((CMemoryByteStream *)&v44);
    v49 = 0;
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
    v6 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
        v13 = v12;
        if ( v12 >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
          v15 = v14;
          if ( v14 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v50);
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
                        L"result",
                        0LL);
                v21 = v20;
                if ( v20 >= 0 )
                {
                  memset_0(&SystemInformation, 0, sizeof(SystemInformation));
                  v22 = NtQuerySystemInformation(SystemPerformanceInformation, &SystemInformation, 0x158u, 0LL);
                  if ( v22 >= 0 )
                  {
                    memset_0(&pPerformanceInformation, 0, sizeof(pPerformanceInformation));
                    if ( K32GetPerformanceInfo(&pPerformanceInformation, 0x68u) )
                    {
                      Microsoft::Diagnostics::CGetMemoryInfoAction::DumpPerformanceInfo(
                        v24,
                        (struct IXmlWriter *)ppvObject,
                        &SystemInformation,
                        &pPerformanceInformation);
                      if ( !*((_BYTE *)this + 184) )
                      {
                        LODWORD(Size) = 256;
                        nstd::make_unique<unsigned char [0]>(&v43, 0x100uLL);
                        memset_0(v43, 0, (unsigned int)Size);
                        v27 = 0;
                        v28 = NtQuerySystemInformation(SystemFullProcessInformation, v43, Size, (PULONG)&Size);
                        while ( v28 == -1073741820 )
                        {
                          if ( v27 >= 3 )
                            goto LABEL_30;
                          v29 = nstd::make_unique<unsigned char [0]>(v52, (unsigned int)Size);
                          std::unique_ptr<unsigned char [0]>::operator=((__int64 *)&v43, v29);
                          operator delete[](v52[0]);
                          memset_0(v43, 0, (unsigned int)Size);
                          v28 = NtQuerySystemInformation(SystemFullProcessInformation, v43, Size, (PULONG)&Size);
                          ++v27;
                        }
                        if ( v28 < 0 )
                        {
LABEL_30:
                          v30 = wil::details::in1diag3::Return_NtStatusPreRelease(
                                  retaddr,
                                  (void *)0x76,
                                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                                  (const char *)(unsigned int)v28);
                          operator delete[](v43);
                          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                          v50[0] = &CIStreamAdapter::`vftable';
                          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                          return v30;
                        }
                        v31 = 0;
                        do
                        {
                          v32 = (struct _SYSTEM_PROCESS_INFORMATION *)((char *)v43 + v31);
                          Microsoft::Diagnostics::CGetMemoryInfoAction::DumpProcessInfo(
                            this,
                            (struct IXmlWriter *)ppvObject,
                            v32,
                            v4);
                          v31 += v32->NextEntryOffset;
                          if ( (unsigned __int64)v31 + 256 > (unsigned int)Size )
                          {
                            wil::details::in1diag3::Return_HrPreRelease(
                              retaddr,
                              (void *)0x95,
                              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                              (const char *)0x8007006FLL);
                            operator delete[](v43);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                            v50[0] = &CIStreamAdapter::`vftable';
                            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                            return 2147942511LL;
                          }
                        }
                        while ( v32->NextEntryOffset );
                        operator delete[](v43);
                      }
                      v33 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                      v34 = v33;
                      if ( v33 >= 0 )
                      {
                        v35 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
                        v36 = v35;
                        if ( v35 >= 0 )
                        {
                          if ( *((_QWORD *)this + 4) )
                          {
                            std::operator+<unsigned short>((__int64)v54, (__int64)this + 16, (__int64)L"memoryinfo.xml");
                            std::wstring::wstring(Src, &word_180111618);
                            v37 = (const WCHAR *)v54;
                            if ( v54[3] >= (void *)8 )
                              v37 = (const WCHAR *)v54[0];
                            v38 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v37, v45, v46, (const WCHAR *)Src);
                            std::wstring::_Tidy(Src, 1, 0LL);
                            if ( v38 >= 0 )
                            {
                              if ( a2 )
                              {
                                Microsoft::Diagnostics::CWideStringStream::AppendString(
                                  a2,
                                  L"XML written to file: ",
                                  0x15uLL);
                                v39 = std::operator+<unsigned short>((__int64)Src, (__int64)v54, (__int64)L"\r\n");
                                v40 = *(_QWORD *)(v39 + 16);
                                if ( *(_QWORD *)(v39 + 24) >= 8uLL )
                                  v39 = *(_QWORD *)v39;
                                Microsoft::Diagnostics::CWideStringStream::AppendString(
                                  a2,
                                  (unsigned __int16 *)v39,
                                  v40);
                                std::wstring::_Tidy(Src, 1, 0LL);
                              }
                              std::wstring::_Tidy(v54, 1, 0LL);
                              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                              v50[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                              result = 0LL;
                            }
                            else
                            {
                              wil::details::in1diag3::Return_HrPreRelease(
                                retaddr,
                                (void *)0xA3,
                                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                                (const char *)(unsigned int)v38);
                              std::wstring::_Tidy(v54, 1, 0LL);
                              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                              v50[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                              result = (unsigned int)v38;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_HrPreRelease(
                              retaddr,
                              (void *)0xA0,
                              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                              (const char *)0x8007010BLL);
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                            v50[0] = &CIStreamAdapter::`vftable';
                            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                            result = 2147942667LL;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_HrPreRelease(
                            retaddr,
                            (void *)0x9E,
                            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                            (const char *)(unsigned int)v35);
                          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                          v50[0] = &CIStreamAdapter::`vftable';
                          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                          result = v36;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x9C,
                          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                          (const char *)(unsigned int)v33);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                        v50[0] = &CIStreamAdapter::`vftable';
                        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                        result = v34;
                      }
                    }
                    else
                    {
                      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                              retaddr,
                                              (void *)0x5B,
                                              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemo"
                                                       "ryinfoaction.cpp",
                                              v25);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                      v50[0] = &CIStreamAdapter::`vftable';
                      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                      result = LastErrorPreRelease;
                    }
                  }
                  else
                  {
                    v23 = wil::details::in1diag3::Return_NtStatusPreRelease(
                            retaddr,
                            (void *)0x58,
                            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                            (const char *)(unsigned int)v22);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                    v50[0] = &CIStreamAdapter::`vftable';
                    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                    result = v23;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x53,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                    (const char *)(unsigned int)v20);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                  v50[0] = &CIStreamAdapter::`vftable';
                  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                  result = v21;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x50,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                  (const char *)(unsigned int)v18);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
                v50[0] = &CIStreamAdapter::`vftable';
                CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
                result = v19;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x4F,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v16);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
              v50[0] = &CIStreamAdapter::`vftable';
              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
              result = v17;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x4E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v14);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
            v50[0] = &CIStreamAdapter::`vftable';
            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
            result = v15;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)v12);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v44);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(Size) = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)Size);
    return (unsigned int)Size;
  }
  return result;
}
