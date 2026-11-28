/*
 * XREFs of ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180568CB4
 * Callers:
 *     ?CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z @ 0x1805675B0 (-CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?CanPinAppShortcut@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x1805677F0 (-CanPinAppShortcut@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x18008AB14 (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x18008ABE8 (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x18008EBFC (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800FA0EC (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z @ 0x180568E08 (-_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CAppResolver::_CanPinAppImpl(
        CAppResolverCacheManager **this,
        struct IShellItem *a2,
        struct IShellLinkW *a3)
{
  struct IShellItem *v4; // rdx
  struct IShellLinkW *v5; // r10
  int inited; // eax
  int CanPinAppPath; // ebx
  CCacheInstance *CacheInstance; // rax
  char *MatchingShortcut; // rax
  bool HasLength; // al
  CCacheInstance *v12; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v13[9]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h]
  _WORD *v15[21]; // [rsp+A0h] [rbp-60h] BYREF
  char v16; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v13);
  inited = CAppResolverLinkParse::InitTargetInfoFromLink((CAppResolverLinkParse *)v13, v5, v4, 0);
  CanPinAppPath = inited;
  if ( inited >= 0 )
  {
    CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[11]);
    v12 = CacheInstance;
    if ( !CacheInstance )
    {
      CanPinAppPath = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x465,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL);
LABEL_13:
      CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v12);
      goto LABEL_14;
    }
    MatchingShortcut = CCacheInstance::FindMatchingShortcut(CacheInstance, v14, v15[6], v13[0], v15[0], 1);
    if ( MatchingShortcut )
    {
      if ( (MatchingShortcut[76] & 0x10) == 0 )
      {
        CanPinAppPath = -2147217657;
        goto LABEL_13;
      }
    }
    else if ( (v16 & 1) == 0
           || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this[11] + 3) + 32LL))(
                *((_QWORD *)this[11] + 3),
                v14)
           || (v16 & 2) != 0 )
    {
      HasLength = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(v15);
      CanPinAppPath = CAppResolver::_CanPinAppPath((CAppResolver *)this, v15[3], HasLength);
      if ( CanPinAppPath < 0 )
        goto LABEL_13;
    }
    CanPinAppPath = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x462,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)inited);
LABEL_14:
  SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v13);
  return (unsigned int)CanPinAppPath;
}
