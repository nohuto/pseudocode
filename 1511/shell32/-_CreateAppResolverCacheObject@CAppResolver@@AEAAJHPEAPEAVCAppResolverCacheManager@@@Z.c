/*
 * XREFs of ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800F4A74
 * Callers:
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800F47D0 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A43A4 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800A46F4 (--0CAppResolverCacheManager@@QEAA@XZ.c)
 *     ?_WriteStateStoreAccessKey@@YAJXZ @ 0x1800CE294 (-_WriteStateStoreAccessKey@@YAJXZ.c)
 *     SHReValidateDarwinCache @ 0x1800DDFE0 (SHReValidateDarwinCache.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180595C58 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAppResolver::_CreateAppResolverCacheObject(
        CAppResolver *this,
        __int64 a2,
        struct CAppResolverCacheManager **a3)
{
  int v3; // ebp
  int v5; // ebx
  CAppResolverCacheManager *v6; // rax
  void *v7; // rdx
  unsigned int v8; // r8d
  const char *v9; // r9
  struct CAppResolverCacheManager *v10; // rdi
  int v11; // eax
  int v13[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = CAppResolver::s_fIsExplorerProcess;
  *a3 = 0LL;
  *(_QWORD *)v13 = 0LL;
  v5 = -2147024882;
  v6 = (CAppResolverCacheManager *)operator new(0x380uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (*(_QWORD *)v13 = CAppResolverCacheManager::CAppResolverCacheManager(v6),
        (v10 = *(struct CAppResolverCacheManager **)v13) != 0LL) )
  {
    if ( v3 )
    {
      SHReValidateDarwinCache();
      _WriteStateStoreAccessKey();
    }
    v11 = CAppResolverCacheManager::Initialize(*(CAppResolverCacheManager **)v13);
    v5 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x883,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v11,
        v13[0]);
    if ( v5 >= 0 )
    {
      *(_QWORD *)v13 = 0LL;
      *a3 = v10;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(retaddr, v7, v8, v9);
  }
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)v13);
  return (unsigned int)v5;
}
