/*
 * XREFs of ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18009F944
 * Callers:
 *     ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x1800A43B8 (-PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180048EBC (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180048EF0 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009ECE8 (--1-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMappedStre.c)
 *     ??R?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18009F754 (--R-$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVCMemoryMappedStre.c)
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800A0338 (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertScenariosToXml(WCHAR *a1, void *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  const WCHAR *v9; // rcx
  HANDLE FileW; // rax
  const char *v11; // r9
  HANDLE v12; // rdi
  const char *v13; // r9
  unsigned int v14; // ebx
  const char *v15; // r9
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  struct Microsoft::Diagnostics::CMemoryMappedStream *v19; // rsi
  unsigned __int8 v20; // r15
  int v21; // r13d
  DWORD v22; // r12d
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // r14d
  unsigned int v26; // r14d
  int v27; // eax
  unsigned int v28; // r14d
  const char *v29; // r9
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // r14d
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // r14d
  unsigned int v36; // ebx
  const char *v37; // r9
  unsigned int v38; // ebx
  const char *v39; // r9
  unsigned int v40; // ebx
  const WCHAR *v41; // rcx
  const char *v42; // r9
  unsigned int v43; // ebx
  unsigned int LastError; // ebx
  char v45; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 v46; // [rsp+41h] [rbp-C7h]
  struct Microsoft::Diagnostics::CMemoryMappedStream *v47; // [rsp+48h] [rbp-C0h] BYREF
  struct Microsoft::Diagnostics::CMemoryMappedStream *v48; // [rsp+50h] [rbp-B8h] BYREF
  int v49; // [rsp+58h] [rbp-B0h] BYREF
  char v50[8]; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v52; // [rsp+70h] [rbp-98h]
  int v53; // [rsp+74h] [rbp-94h] BYREF
  DWORD pcbBinary; // [rsp+78h] [rbp-90h] BYREF
  struct Microsoft::Diagnostics::CMemoryMappedStream *v55; // [rsp+80h] [rbp-88h] BYREF
  struct Microsoft::Diagnostics::CMemoryMappedStream *v56; // [rsp+88h] [rbp-80h] BYREF
  LPCWSTR lpNewFileName; // [rsp+90h] [rbp-78h]
  __int64 v58; // [rsp+98h] [rbp-70h]
  LPCWSTR lpFileName[3]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v60; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v58 = -2LL;
  v3 = a3;
  v52 = a3;
  lpNewFileName = a1;
  try
  {
    v47 = 0LL;
    v5 = Microsoft::Diagnostics::CMemoryMappedStream::Create(&v56, a2, 2u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v47 = v56;
      std::wstring::wstring((char *)lpFileName, (char *)a1);
      std::wstring::append((__int64)lpFileName, L".temp");
      v50[0] = 0;
      hFile = (HANDLE)-1LL;
      v9 = (const WCHAR *)lpFileName;
      if ( v60 >= 8 )
        v9 = lpFileName[0];
      FileW = CreateFileW(v9, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      if ( FileW == (HANDLE)-1LL
        || (wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              &hFile,
              FileW),
            v12 = hFile,
            (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1A37,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                      v11);
        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
        std::wstring::_Tidy(lpFileName, 1, 0LL);
        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
        result = LastError;
      }
      else if ( SetFilePointerEx(hFile, (LARGE_INTEGER)(v3 + 87), 0LL, 0) )
      {
        if ( SetEndOfFile(v12) )
        {
          v48 = 0LL;
          v17 = Microsoft::Diagnostics::CMemoryMappedStream::Create(&v55, v12, 4u);
          v18 = v17;
          if ( v17 >= 0 )
          {
            v19 = v55;
            v48 = v55;
            v45 = 0;
            v53 = 0;
            v49 = 0;
            v46 = 0;
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = 61;
            v24 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, const char *, __int64, int *))(*(_QWORD *)v55 + 32LL))(
                    v55,
                    "<?xml version=\"1.0\" encoding=\"utf-8\" ?><diagrules><scenarios>",
                    61LL,
                    &v49);
            v25 = v24;
            if ( v24 >= 0 )
            {
              if ( v49 == 61 )
              {
LABEL_18:
                LODWORD(v55) = v23;
                v26 = v23;
                while ( !(*(unsigned int (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, char *, __int64, int *))(*(_QWORD *)v56 + 24LL))(
                           v56,
                           &v45,
                           1LL,
                           &v53) )
                {
                  v21 += v53;
                  if ( v46 >= 2u )
                  {
                    if ( v20 >= 3u )
                    {
                      if ( v45 == 34 )
                      {
                        pcbBinary = v22;
                        if ( !CryptStringToBinaryA(
                                (LPCSTR)(*((_QWORD *)v19 + 1) + v26),
                                v22,
                                1u,
                                (BYTE *)(*((_QWORD *)v19 + 1) + v26),
                                &pcbBinary,
                                0LL,
                                0LL) )
                        {
                          v30 = wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x1AA2,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                                  v29);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                          std::wstring::_Tidy(lpFileName, 1, 0LL);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                          return v30;
                        }
                        v23 += pcbBinary - v22;
                        v31 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 40LL))(
                                v19,
                                v23,
                                0LL,
                                0LL);
                        v32 = v31;
                        if ( v31 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x1AA9,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                            (const char *)(unsigned int)v31);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                          std::wstring::_Tidy(lpFileName, 1, 0LL);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                          return v32;
                        }
                        v20 = 0;
                        v22 = 0;
                        goto LABEL_18;
                      }
                      v27 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, char *, __int64, int *))(*(_QWORD *)v19 + 32LL))(
                              v19,
                              &v45,
                              1LL,
                              &v49);
                      v28 = v27;
                      if ( v27 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x1A8D,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                          (const char *)(unsigned int)v27);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                        std::wstring::_Tidy(lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                        return v28;
                      }
                      if ( v49 != 1 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x1A8E,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                          (const char *)0x8007000DLL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                        std::wstring::_Tidy(lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                        return 2147942413LL;
                      }
                      ++v23;
                      ++v22;
                      v26 = (unsigned int)v55;
                    }
                    else if ( v45 == 34 )
                    {
                      ++v20;
                    }
                  }
                  else if ( v45 == 123 )
                  {
                    ++v46;
                  }
                }
                if ( v21 == v52 )
                {
                  v33 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, const char *, __int64, int *))(*(_QWORD *)v19 + 32LL))(
                          v19,
                          "</scenarios></diagrules>",
                          24LL,
                          &v49);
                  v35 = v33;
                  if ( v33 >= 0 )
                  {
                    if ( v49 == 24 )
                    {
                      v36 = v23 + 24;
                      v48 = 0LL;
                      if ( v19 )
                        std::default_delete<Microsoft::Diagnostics::CMemoryMappedStream>::operator()(v34, v19);
                      if ( SetFilePointerEx(v12, (LARGE_INTEGER)v36, 0LL, 0) )
                      {
                        if ( SetEndOfFile(v12) )
                        {
                          v50[0] = 1;
                          CAutoDeleteFile::Close((CAutoDeleteFile *)v50);
                          v41 = (const WCHAR *)lpFileName;
                          if ( v60 >= 8 )
                            v41 = lpFileName[0];
                          if ( MoveFileExW(v41, lpNewFileName, 1u) )
                          {
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                            std::wstring::_Tidy(lpFileName, 1, 0LL);
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                            result = 0LL;
                          }
                          else
                          {
                            v43 = wil::details::in1diag3::Return_GetLastError(
                                    retaddr,
                                    (void *)0x1AC4,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                                    v42);
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                            std::wstring::_Tidy(lpFileName, 1, 0LL);
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                            result = v43;
                          }
                        }
                        else
                        {
                          v40 = wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x1ABF,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                                  v39);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                          std::wstring::_Tidy(lpFileName, 1, 0LL);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                          result = v40;
                        }
                      }
                      else
                      {
                        v38 = wil::details::in1diag3::Return_GetLastError(
                                retaddr,
                                (void *)0x1ABE,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                                v37);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                        std::wstring::_Tidy(lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                        result = v38;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x1AB8,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                        (const char *)0x8007000DLL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                      std::wstring::_Tidy(lpFileName, 1, 0LL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                      result = 2147942413LL;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1AB7,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                      (const char *)(unsigned int)v33);
                    std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                    CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                    std::wstring::_Tidy(lpFileName, 1, 0LL);
                    std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                    result = v35;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1AB4,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    (const char *)0x8007000DLL);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                  CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                  std::wstring::_Tidy(lpFileName, 1, 0LL);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                  result = 2147942413LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1A55,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                  (const char *)0x8007000DLL);
                std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
                CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
                std::wstring::_Tidy(lpFileName, 1, 0LL);
                std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
                result = 2147942413LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A54,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)(unsigned int)v24);
              std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
              CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
              std::wstring::_Tidy(lpFileName, 1, 0LL);
              std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
              result = v25;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A46,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v17);
            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v48);
            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
            std::wstring::_Tidy(lpFileName, 1, 0LL);
            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
            result = v18;
          }
        }
        else
        {
          v16 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1A41,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                  v15);
          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
          std::wstring::_Tidy(lpFileName, 1, 0LL);
          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
          result = v16;
        }
      }
      else
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x1A40,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                v13);
        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v50);
        std::wstring::_Tidy(lpFileName, 1, 0LL);
        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)(unsigned int)v5);
      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v47);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1AC8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v7);
  }
  return result;
}
