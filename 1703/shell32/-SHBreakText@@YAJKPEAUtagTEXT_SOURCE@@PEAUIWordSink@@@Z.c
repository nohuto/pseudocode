/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801E47C0
 * Callers:
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1801E53B0 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1802754A4 (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1803F2F00 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E1BA8 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHBreakText(const struct _GUID *a1, struct tagTEXT_SOURCE *a2, struct IWordSink *a3, __int64 a4)
{
  int CachedWordBreakerFromLCID; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a1, (__int64)a2, (__int64)a3, a4, &v8);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, struct tagTEXT_SOURCE *, struct IWordSink *, _QWORD))(*(_QWORD *)v8 + 32LL))(
                                  v8,
                                  a2,
                                  a3,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)CachedWordBreakerFromLCID;
}
