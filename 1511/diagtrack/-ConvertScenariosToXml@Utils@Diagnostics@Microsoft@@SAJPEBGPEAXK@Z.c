/*
 * XREFs of ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C
 * Callers:
 *     ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x18007E380 (-PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180012208 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180013854 (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ?Attach@CAutoDeleteFile@@QEAAXPEAX@Z @ 0x180013880 (-Attach@CAutoDeleteFile@@QEAAXPEAX@Z.c)
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180013EDC (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?reset@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18007E8B0 (-reset@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapped.c)
 *     ?_Delete@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007E8E0 (-_Delete@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapp.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertScenariosToXml(WCHAR *a1, void *a2, unsigned int a3)
{
  __int64 v3; // rdi
  DWORD v5; // r14d
  int v6; // eax
  unsigned int v7; // ebx
  const WCHAR *v8; // rcx
  HANDLE FileW; // rax
  const char *v10; // r9
  const char *v11; // r9
  const char *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  struct Microsoft::Diagnostics::CMemoryMappedStream *v15; // r15
  unsigned __int8 v16; // r13
  unsigned __int8 v17; // di
  int v18; // r12d
  unsigned int v19; // esi
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int LastErrorPreRelease; // ebx
  wil *v23; // rcx
  __int64 result; // rax
  int v25; // eax
  unsigned int v26; // ebx
  const char *v27; // r9
  const char *v28; // r9
  const WCHAR *v29; // rcx
  const char *v30; // r9
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  const char *v35; // r9
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-E8h]
  _BYTE v43[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+50h] [rbp-B8h] BYREF
  int v46; // [rsp+58h] [rbp-B0h] BYREF
  char v47[8]; // [rsp+60h] [rbp-A8h] BYREF
  void **v48; // [rsp+68h] [rbp-A0h]
  HANDLE hFile; // [rsp+70h] [rbp-98h]
  unsigned int v50; // [rsp+78h] [rbp-90h]
  int v51; // [rsp+7Ch] [rbp-8Ch] BYREF
  DWORD pcbBinary; // [rsp+80h] [rbp-88h] BYREF
  struct Microsoft::Diagnostics::CMemoryMappedStream *v53; // [rsp+88h] [rbp-80h] BYREF
  struct Microsoft::Diagnostics::CMemoryMappedStream *v54; // [rsp+90h] [rbp-78h] BYREF
  LPCWSTR lpNewFileName; // [rsp+98h] [rbp-70h]
  __int64 v56; // [rsp+A0h] [rbp-68h]
  LPCWSTR lpFileName[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v58; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v56 = -2LL;
  v3 = a3;
  v50 = a3;
  lpNewFileName = a1;
  try
  {
    v5 = 0;
    v44 = 0LL;
    v6 = Microsoft::Diagnostics::CMemoryMappedStream::Create(&v54, a2, 2u);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1502,
        (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        (const char *)(unsigned int)v6);
      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
      result = v7;
    }
    else
    {
      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(&v44, v54);
      std::wstring::wstring((void **)lpFileName, (void **)a1);
      std::wstring::append(lpFileName, L".temp");
      v47[0] = 0;
      v48 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      hFile = (HANDLE)-1LL;
      v8 = (const WCHAR *)lpFileName;
      if ( v58 >= 8 )
        v8 = lpFileName[0];
      FileW = CreateFileW(v8, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      CAutoDeleteFile::Attach((CAutoDeleteFile *)v47, FileW);
      if ( hFile == (HANDLE)-1LL )
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x1512,
                                (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                v10);
        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
        std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
        result = LastErrorPreRelease;
      }
      else if ( SetFilePointerEx(hFile, (LARGE_INTEGER)(v3 + 87), 0LL, 0) )
      {
        if ( SetEndOfFile(hFile) )
        {
          v45 = 0LL;
          v13 = Microsoft::Diagnostics::CMemoryMappedStream::Create(&v53, hFile, 4u);
          v14 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1521,
              (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
              (const char *)(unsigned int)v13);
            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
            std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
            result = v14;
          }
          else
          {
            v15 = v53;
            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(&v45, v53);
            v43[0] = 0;
            v51 = 0;
            v46 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v19 = 61;
            v20 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, const char *, __int64, int *))(*(_QWORD *)v15 + 32LL))(
                    v15,
                    "<?xml version=\"1.0\" encoding=\"utf-8\" ?><diagrules><scenarios>",
                    61LL,
                    &v46);
            v21 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x152F,
                (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                (const char *)(unsigned int)v20);
              std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
              CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
              std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
              std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
              result = v21;
            }
            else if ( v46 == 61 )
            {
LABEL_11:
              LODWORD(v53) = v19;
              while ( !(*(unsigned int (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, _BYTE *, __int64, int *))(*(_QWORD *)v54 + 24LL))(
                         v54,
                         v43,
                         1LL,
                         &v51) )
              {
                v18 += v51;
                if ( v16 >= 2u )
                {
                  if ( v17 >= 3u )
                  {
                    if ( v43[0] == 34 )
                    {
                      pcbBinary = v5;
                      if ( !CryptStringToBinaryA(
                              (LPCSTR)((unsigned int)v53 + *((_QWORD *)v15 + 2)),
                              v5,
                              1u,
                              (BYTE *)((unsigned int)v53 + *((_QWORD *)v15 + 2)),
                              &pcbBinary,
                              0LL,
                              0LL) )
                      {
                        v36 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x157D,
                                (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                v35);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                        std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                        return v36;
                      }
                      v19 += pcbBinary - v5;
                      v37 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 40LL))(
                              v15,
                              v19,
                              0LL,
                              0LL);
                      v38 = v37;
                      if ( v37 < 0 )
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x1584,
                          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                          (const char *)(unsigned int)v37);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                        std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                        return v38;
                      }
                      v17 = 0;
                      v5 = 0;
                      goto LABEL_11;
                    }
                    v33 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, _BYTE *, __int64, int *))(*(_QWORD *)v15 + 32LL))(
                            v15,
                            v43,
                            1LL,
                            &v46);
                    v34 = v33;
                    if ( v33 < 0 )
                    {
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x1568,
                        (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                        (const char *)(unsigned int)v33);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                      return v34;
                    }
                    if ( v46 != 1 )
                    {
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x1569,
                        (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                        (const char *)0x8007000DLL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                      return 2147942413LL;
                    }
                    ++v19;
                    ++v5;
                  }
                  else if ( v43[0] == 34 )
                  {
                    ++v17;
                  }
                }
                else if ( v43[0] == 123 )
                {
                  ++v16;
                }
              }
              if ( v18 == v50 )
              {
                v25 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, const char *, __int64, int *))(*(_QWORD *)v15 + 32LL))(
                        v15,
                        "</scenarios></diagrules>",
                        24LL,
                        &v46);
                v26 = v25;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x1592,
                    (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                    (const char *)(unsigned int)v25);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                  CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                  std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                  result = v26;
                }
                else if ( v46 == 24 )
                {
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(&v45, 0LL);
                  if ( SetFilePointerEx(hFile, (LARGE_INTEGER)(v19 + 24), 0LL, 0) )
                  {
                    if ( SetEndOfFile(hFile) )
                    {
                      v47[0] = 1;
                      CAutoDeleteFile::Close((CAutoDeleteFile *)v47);
                      v29 = (const WCHAR *)lpFileName;
                      if ( v58 >= 8 )
                        v29 = lpFileName[0];
                      if ( MoveFileExW(v29, lpNewFileName, 1u) )
                      {
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                        std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                        result = 0LL;
                      }
                      else
                      {
                        v41 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x159F,
                                (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                v30);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                        std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                        result = v41;
                      }
                    }
                    else
                    {
                      v40 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x159A,
                              (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                              v28);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                      result = v40;
                    }
                  }
                  else
                  {
                    v39 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x1599,
                            (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                            v27);
                    std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                    CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                    std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                    std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                    result = v39;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x1593,
                    (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                    (const char *)0x8007000DLL);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                  CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                  std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                  result = 2147942413LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x158F,
                  (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                  (const char *)0x8007000DLL);
                std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
                CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
                std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
                result = 2147942413LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1530,
                (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                (const char *)0x8007000DLL);
              std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v45);
              CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
              std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
              std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
              result = 2147942413LL;
            }
          }
        }
        else
        {
          v32 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                  retaddr,
                  (void *)0x151C,
                  (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                  v12);
          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
          std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
          result = v32;
        }
      }
      else
      {
        v31 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x151B,
                (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                v11);
        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v47);
        std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(&v44);
        result = v31;
      }
    }
  }
  catch ( ... )
  {
    v50 = wil::ResultFromCaughtException(v23);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15A3,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v50,
      dwCreationDisposition);
    return v50;
  }
  return result;
}
