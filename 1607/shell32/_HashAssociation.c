/*
 * XREFs of _HashAssociation @ 0x1800A6AE0
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z @ 0x1800A6A98 (-HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A6B94 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     _GetUserSidForHash @ 0x1800A6BF8 (_GetUserSidForHash.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall HashAssociation(
        bool a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _SYSTEMTIME *a4,
        unsigned __int16 **a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  HKEY v11; // rcx
  int UserSidForHash; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF

  hMem = 0LL;
  *a5 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  LOBYTE(v10) = a1;
  UserSidForHash = GetUserSidForHash(v10, v9);
  if ( UserSidForHash >= 0 )
    UserSidForHash = HashAssociation(v11, (const unsigned __int16 *)hMem, a2, a3, a4, a1, a5);
  if ( hMem )
    LocalFree(hMem);
  return (unsigned int)UserSidForHash;
}
