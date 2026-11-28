/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802F4048
 * Callers:
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A6B94 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     _GetUserSidForHash @ 0x1800A6BF8 (_GetUserSidForHash.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z @ 0x1802F1C38 (-SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, unsigned __int16 *a2, bool a3)
{
  unsigned __int16 **v6; // rax
  __int64 v7; // rcx
  int UserSidForHash; // eax
  const unsigned __int16 *v9; // rdx
  HKEY v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hMem = 0LL;
  v6 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&hMem);
  LOBYTE(v7) = a3;
  UserSidForHash = GetUserSidForHash(v7, v6);
  v11 = UserSidForHash;
  if ( UserSidForHash < 0 )
  {
    v12 = 663LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)UserSidForHash);
    goto LABEL_7;
  }
  UserSidForHash = SetProgIdAndHash(v10, v9, (const unsigned __int16 *)hMem, a1, a2, a3);
  v11 = UserSidForHash;
  if ( UserSidForHash < 0 )
  {
    v12 = 664LL;
    goto LABEL_5;
  }
  v11 = 0;
LABEL_7:
  if ( hMem )
    LocalFree(hMem);
  return v11;
}
