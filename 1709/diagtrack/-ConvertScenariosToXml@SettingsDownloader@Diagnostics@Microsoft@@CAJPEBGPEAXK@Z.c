/*
 * XREFs of ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z @ 0x18007E46C
 * Callers:
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVAutoDeleteFile@@@Z @ 0x18008A7EC (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180043118 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x18007D86C (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x18007F1A0 (-Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(
        WCHAR *Src,
        void *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _QWORD *v9; // rbx
  const WCHAR *v10; // rcx
  HANDLE FileW; // rax
  const char *v12; // r9
  HANDLE v13; // r15
  const char *v14; // r9
  unsigned int v15; // edi
  const void *v16; // rcx
  const char *v17; // r9
  unsigned int v18; // edi
  const void *v19; // rcx
  int v20; // eax
  unsigned int v21; // edi
  const void *v22; // rcx
  _QWORD *v23; // rdi
  unsigned __int8 v24; // r12
  DWORD v25; // r13d
  unsigned int v26; // esi
  int v27; // eax
  unsigned int v28; // r14d
  const void *v29; // rcx
  const void *v30; // rcx
  const void *v31; // rcx
  const void *v32; // rcx
  int v33; // r14d
  int v34; // eax
  unsigned int v35; // r14d
  const void *v36; // rcx
  const void *v37; // rcx
  const void *v38; // rcx
  const void *v39; // rcx
  const char *v40; // r9
  unsigned int v41; // esi
  const void *v42; // rcx
  const void *v43; // rcx
  int v44; // eax
  unsigned int v45; // r14d
  const void *v46; // rcx
  const void *v47; // rcx
  const void *v48; // rcx
  const void *v49; // rcx
  int v50; // eax
  unsigned int v51; // r14d
  const void *v52; // rcx
  const void *v53; // rcx
  const void *v54; // rcx
  const void *v55; // rcx
  unsigned int v56; // esi
  const void *v57; // rcx
  const char *v58; // r9
  unsigned int v59; // edi
  const void *v60; // rcx
  const char *v61; // r9
  unsigned int v62; // edi
  const void *v63; // rcx
  const WCHAR *v64; // rcx
  const char *v65; // r9
  unsigned int v66; // edi
  const void *v67; // rcx
  const void *v68; // rcx
  unsigned int LastError; // edi
  const void *v70; // rcx
  char v71; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int8 v72; // [rsp+41h] [rbp-B7h]
  char v73[8]; // [rsp+48h] [rbp-B0h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-A8h] BYREF
  int v75; // [rsp+58h] [rbp-A0h] BYREF
  int v76; // [rsp+5Ch] [rbp-9Ch]
  unsigned int v77; // [rsp+60h] [rbp-98h]
  void *Block; // [rsp+68h] [rbp-90h] BYREF
  int v79; // [rsp+70h] [rbp-88h] BYREF
  DWORD pcbBinary; // [rsp+74h] [rbp-84h] BYREF
  void *v81; // [rsp+78h] [rbp-80h]
  void *v82; // [rsp+80h] [rbp-78h]
  LPCWSTR lpNewFileName; // [rsp+88h] [rbp-70h]
  __int64 v84; // [rsp+90h] [rbp-68h]
  LPCWSTR lpFileName[3]; // [rsp+98h] [rbp-60h] BYREF
  unsigned __int64 v86; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v84 = -2LL;
  v3 = a3;
  v77 = a3;
  lpNewFileName = Src;
  try
  {
    v81 = 0LL;
    v5 = Microsoft::Diagnostics::MemoryMappedStream::Create(
           (struct Microsoft::Diagnostics::MemoryMappedStream **)&Block,
           a2,
           2u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 = Block;
      v81 = Block;
      std::wstring::wstring((char *)lpFileName, Src);
      std::wstring::append((const void **)lpFileName, L".temp", 5uLL);
      v73[0] = 0;
      hFile = (HANDLE)-1LL;
      v10 = (const WCHAR *)lpFileName;
      if ( v86 >= 8 )
        v10 = lpFileName[0];
      FileW = CreateFileW(v10, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      if ( FileW == (HANDLE)-1LL
        || (wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              &hFile,
              FileW),
            v13 = hFile,
            (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x333,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                      v12);
        AutoDeleteFile::Close((AutoDeleteFile *)v73);
        if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hFile);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        if ( v9 )
        {
          v70 = (const void *)v9[1];
          if ( v70 )
            UnmapViewOfFile(v70);
          operator delete(v9);
        }
        result = LastError;
      }
      else if ( SetFilePointerEx(hFile, (LARGE_INTEGER)(v3 + 87), 0LL, 0) )
      {
        if ( SetEndOfFile(v13) )
        {
          v82 = 0LL;
          v20 = Microsoft::Diagnostics::MemoryMappedStream::Create(
                  (struct Microsoft::Diagnostics::MemoryMappedStream **)&Block,
                  v13,
                  4u);
          v21 = v20;
          if ( v20 >= 0 )
          {
            v23 = Block;
            v82 = Block;
            v71 = 0;
            v79 = 0;
            v75 = 0;
            v72 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 61;
            v27 = (*(__int64 (__fastcall **)(void *, const char *, __int64, int *))(*(_QWORD *)Block + 32LL))(
                    Block,
                    "<?xml version=\"1.0\" encoding=\"utf-8\" ?><diagrules><scenarios>",
                    61LL,
                    &v75);
            v28 = v27;
            if ( v27 >= 0 )
            {
              if ( v75 == 61 )
              {
                LODWORD(Block) = 61;
                v33 = 0;
                while ( !(*(unsigned int (__fastcall **)(_QWORD *, char *, __int64, int *))(*v9 + 24LL))(
                           v9,
                           &v71,
                           1LL,
                           &v79) )
                {
                  v33 += v79;
                  v76 = v33;
                  if ( v72 >= 2u )
                  {
                    if ( v24 >= 3u )
                    {
                      if ( v71 == 34 )
                      {
                        pcbBinary = v25;
                        if ( !CryptStringToBinaryA(
                                (LPCSTR)((unsigned int)Block + v23[1]),
                                v25,
                                1u,
                                (BYTE *)((unsigned int)Block + v23[1]),
                                &pcbBinary,
                                0LL,
                                0LL) )
                        {
                          v41 = wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x39E,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                                  v40);
                          if ( v23 )
                          {
                            v42 = (const void *)v23[1];
                            if ( v42 )
                              UnmapViewOfFile(v42);
                            operator delete(v23);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v73);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v43 = (const void *)v9[1];
                            if ( v43 )
                              UnmapViewOfFile(v43);
                            operator delete(v9);
                          }
                          return v41;
                        }
                        v26 += pcbBinary - v25;
                        v44 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD))(*v23 + 40LL))(
                                v23,
                                v26,
                                0LL,
                                0LL);
                        v45 = v44;
                        if ( v44 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            (void *)0x3A5,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                            (const char *)(unsigned int)v44);
                          if ( v23 )
                          {
                            v46 = (const void *)v23[1];
                            if ( v46 )
                              UnmapViewOfFile(v46);
                            operator delete(v23);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v73);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v47 = (const void *)v9[1];
                            if ( v47 )
                              UnmapViewOfFile(v47);
                            operator delete(v9);
                          }
                          return v45;
                        }
                        LODWORD(Block) = v26;
                        v24 = 0;
                        v25 = 0;
                      }
                      else
                      {
                        v34 = (*(__int64 (__fastcall **)(_QWORD *, char *, __int64, int *))(*v23 + 32LL))(
                                v23,
                                &v71,
                                1LL,
                                &v75);
                        v35 = v34;
                        if ( v34 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            (void *)0x389,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                            (const char *)(unsigned int)v34);
                          if ( v23 )
                          {
                            v36 = (const void *)v23[1];
                            if ( v36 )
                              UnmapViewOfFile(v36);
                            operator delete(v23);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v73);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v37 = (const void *)v9[1];
                            if ( v37 )
                              UnmapViewOfFile(v37);
                            operator delete(v9);
                          }
                          return v35;
                        }
                        if ( v75 != 1 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x38A,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                            (const char *)0x8007000DLL);
                          if ( v23 )
                          {
                            v38 = (const void *)v23[1];
                            if ( v38 )
                              UnmapViewOfFile(v38);
                            operator delete(v23);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v73);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v39 = (const void *)v9[1];
                            if ( v39 )
                              UnmapViewOfFile(v39);
                            operator delete(v9);
                          }
                          return 2147942413LL;
                        }
                        ++v26;
                        ++v25;
                      }
                      v33 = v76;
                    }
                    else if ( v71 == 34 )
                    {
                      ++v24;
                    }
                  }
                  else if ( v71 == 123 )
                  {
                    ++v72;
                  }
                }
                if ( v33 == v77 )
                {
                  v50 = (*(__int64 (__fastcall **)(_QWORD *, const char *, __int64, int *))(*v23 + 32LL))(
                          v23,
                          "</scenarios></diagrules>",
                          24LL,
                          &v75);
                  v51 = v50;
                  if ( v50 >= 0 )
                  {
                    if ( v75 == 24 )
                    {
                      v56 = v26 + 24;
                      if ( v23 )
                      {
                        v57 = (const void *)v23[1];
                        if ( v57 )
                          UnmapViewOfFile(v57);
                        operator delete(v23);
                      }
                      if ( SetFilePointerEx(v13, (LARGE_INTEGER)v56, 0LL, 0) )
                      {
                        if ( SetEndOfFile(v13) )
                        {
                          v73[0] = 1;
                          AutoDeleteFile::Close((AutoDeleteFile *)v73);
                          v64 = (const WCHAR *)lpFileName;
                          if ( v86 >= 8 )
                            v64 = lpFileName[0];
                          if ( MoveFileExW(v64, lpNewFileName, 1u) )
                          {
                            AutoDeleteFile::Close((AutoDeleteFile *)v73);
                            if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                              CloseHandle(hFile);
                            std::wstring::_Tidy_deallocate((__int64)lpFileName);
                            if ( v9 )
                            {
                              v68 = (const void *)v9[1];
                              if ( v68 )
                                UnmapViewOfFile(v68);
                              operator delete(v9);
                            }
                            result = 0LL;
                          }
                          else
                          {
                            v66 = wil::details::in1diag3::Return_GetLastError(
                                    retaddr,
                                    (void *)0x3C0,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                                    v65);
                            AutoDeleteFile::Close((AutoDeleteFile *)v73);
                            if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                              CloseHandle(hFile);
                            std::wstring::_Tidy_deallocate((__int64)lpFileName);
                            if ( v9 )
                            {
                              v67 = (const void *)v9[1];
                              if ( v67 )
                                UnmapViewOfFile(v67);
                              operator delete(v9);
                            }
                            result = v66;
                          }
                        }
                        else
                        {
                          v62 = wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x3BB,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                                  v61);
                          AutoDeleteFile::Close((AutoDeleteFile *)v73);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v63 = (const void *)v9[1];
                            if ( v63 )
                              UnmapViewOfFile(v63);
                            operator delete(v9);
                          }
                          result = v62;
                        }
                      }
                      else
                      {
                        v59 = wil::details::in1diag3::Return_GetLastError(
                                retaddr,
                                (void *)0x3BA,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                                v58);
                        AutoDeleteFile::Close((AutoDeleteFile *)v73);
                        if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                          CloseHandle(hFile);
                        std::wstring::_Tidy_deallocate((__int64)lpFileName);
                        if ( v9 )
                        {
                          v60 = (const void *)v9[1];
                          if ( v60 )
                            UnmapViewOfFile(v60);
                          operator delete(v9);
                        }
                        result = v59;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x3B4,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                        (const char *)0x8007000DLL);
                      if ( v23 )
                      {
                        v54 = (const void *)v23[1];
                        if ( v54 )
                          UnmapViewOfFile(v54);
                        operator delete(v23);
                      }
                      AutoDeleteFile::Close((AutoDeleteFile *)v73);
                      if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                        CloseHandle(hFile);
                      std::wstring::_Tidy_deallocate((__int64)lpFileName);
                      if ( v9 )
                      {
                        v55 = (const void *)v9[1];
                        if ( v55 )
                          UnmapViewOfFile(v55);
                        operator delete(v9);
                      }
                      result = 2147942413LL;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x3B3,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                      (const char *)(unsigned int)v50);
                    if ( v23 )
                    {
                      v52 = (const void *)v23[1];
                      if ( v52 )
                        UnmapViewOfFile(v52);
                      operator delete(v23);
                    }
                    AutoDeleteFile::Close((AutoDeleteFile *)v73);
                    if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                      CloseHandle(hFile);
                    std::wstring::_Tidy_deallocate((__int64)lpFileName);
                    if ( v9 )
                    {
                      v53 = (const void *)v9[1];
                      if ( v53 )
                        UnmapViewOfFile(v53);
                      operator delete(v9);
                    }
                    result = v51;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x3B0,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                    (const char *)0x8007000DLL);
                  if ( v23 )
                  {
                    v48 = (const void *)v23[1];
                    if ( v48 )
                      UnmapViewOfFile(v48);
                    operator delete(v23);
                  }
                  AutoDeleteFile::Close((AutoDeleteFile *)v73);
                  if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                    CloseHandle(hFile);
                  std::wstring::_Tidy_deallocate((__int64)lpFileName);
                  if ( v9 )
                  {
                    v49 = (const void *)v9[1];
                    if ( v49 )
                      UnmapViewOfFile(v49);
                    operator delete(v9);
                  }
                  result = 2147942413LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x351,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  (const char *)0x8007000DLL);
                v31 = (const void *)v23[1];
                if ( v31 )
                  UnmapViewOfFile(v31);
                operator delete(v23);
                AutoDeleteFile::Close((AutoDeleteFile *)v73);
                if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                  CloseHandle(hFile);
                std::wstring::_Tidy_deallocate((__int64)lpFileName);
                if ( v9 )
                {
                  v32 = (const void *)v9[1];
                  if ( v32 )
                    UnmapViewOfFile(v32);
                  operator delete(v9);
                }
                result = 2147942413LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x350,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                (const char *)(unsigned int)v27);
              v29 = (const void *)v23[1];
              if ( v29 )
                UnmapViewOfFile(v29);
              operator delete(v23);
              AutoDeleteFile::Close((AutoDeleteFile *)v73);
              if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                CloseHandle(hFile);
              std::wstring::_Tidy_deallocate((__int64)lpFileName);
              if ( v9 )
              {
                v30 = (const void *)v9[1];
                if ( v30 )
                  UnmapViewOfFile(v30);
                operator delete(v9);
              }
              result = v28;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x342,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
              (const char *)(unsigned int)v20);
            AutoDeleteFile::Close((AutoDeleteFile *)v73);
            if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hFile);
            std::wstring::_Tidy_deallocate((__int64)lpFileName);
            if ( v9 )
            {
              v22 = (const void *)v9[1];
              if ( v22 )
                UnmapViewOfFile(v22);
              operator delete(v9);
            }
            result = v21;
          }
        }
        else
        {
          v18 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x33D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  v17);
          AutoDeleteFile::Close((AutoDeleteFile *)v73);
          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hFile);
          std::wstring::_Tidy_deallocate((__int64)lpFileName);
          if ( v9 )
          {
            v19 = (const void *)v9[1];
            if ( v19 )
              UnmapViewOfFile(v19);
            operator delete(v9);
          }
          result = v18;
        }
      }
      else
      {
        v15 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x33C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                v14);
        AutoDeleteFile::Close((AutoDeleteFile *)v73);
        if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hFile);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        if ( v9 )
        {
          v16 = (const void *)v9[1];
          if ( v16 )
            UnmapViewOfFile(v16);
          operator delete(v9);
        }
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x323,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                           v7);
  }
  return result;
}
