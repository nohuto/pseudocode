/*
 * XREFs of ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800EEFE0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CStartMenuCacheAndAppResolver_CreateInstance @ 0x1800EE330 (CStartMenuCacheAndAppResolver_CreateInstance.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     SHReValidateDarwinCache @ 0x180093DA0 (SHReValidateDarwinCache.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800F89D0 (--0CAppResolverCacheManager@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180569658 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAppResolver::_GetAppResolverCacheObject(CAppResolver *this)
{
  int v1; // esi
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v6; // ebp
  CAppResolverCacheManager *v7; // rbx
  CAppResolverCacheManager *v8; // rax
  void *v9; // rdx
  unsigned int v10; // r8d
  const char *v11; // r9
  int v12; // eax
  const WCHAR *FileNameW; // rbx
  unsigned int v14[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v1 = 0;
  if ( dword_1806BBE64 )
  {
    if ( dword_1806BBE64 == 1 )
    {
LABEL_3:
      CAppResolver::s_fIsExplorerProcess = 1;
      goto LABEL_4;
    }
  }
  else
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) == 2
        || CompareStringOrdinal(FileNameW, -1, L"PPISHELL.EXE", -1, 1) == 2 )
      {
        dword_1806BBE64 = 1;
        goto LABEL_3;
      }
    }
    dword_1806BBE64 = 2;
  }
  CAppResolver::s_fIsExplorerProcess = 0;
LABEL_4:
  AcquireSRWLockExclusive(&SRWLock);
  if ( qword_1806BCB20 )
  {
    *((_QWORD *)this + 11) = qword_1806BCB20;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806BCB20 + 8LL))(qword_1806BCB20);
  }
  if ( !*((_QWORD *)this + 11) )
  {
    if ( byte_1806BCB28 )
    {
      AppResolverTraceInfo((wchar_t *)L"-ARC: Cache object will not be created because the process is shutting down");
      v1 = -2147467260;
      goto LABEL_7;
    }
    *((_QWORD *)this + 11) = 0LL;
    v6 = CAppResolver::s_fIsExplorerProcess;
    v1 = -2147024882;
    v7 = 0LL;
    v8 = (CAppResolverCacheManager *)operator new(0x2C0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 && (v7 = CAppResolverCacheManager::CAppResolverCacheManager(v8)) != 0LL )
    {
      if ( v6 )
        SHReValidateDarwinCache();
      v12 = CAppResolverCacheManager::Initialize(v7);
      v1 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7A4,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v12);
      if ( v1 >= 0 )
      {
        *((_QWORD *)this + 11) = v7;
LABEL_20:
        if ( v1 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7C3,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v1);
        }
        else if ( CAppResolver::s_fIsExplorerProcess )
        {
          qword_1806BCB20 = *((_QWORD *)this + 11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806BCB20 + 8LL))(qword_1806BCB20);
          v14[0] = 0;
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
                 L"FTACounter",
                 v14) >= 0 )
            SHGlobalCounterSetValue(55LL, v14[0]);
        }
        goto LABEL_7;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_NullAlloc(retaddr, v9, v10, v11);
    }
    if ( v7 )
      (*(void (__fastcall **)(CAppResolverCacheManager *))(*(_QWORD *)v7 + 16LL))(v7);
    goto LABEL_20;
  }
LABEL_7:
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*((_QWORD *)this + 11));
    v4 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return (unsigned int)v1;
}
