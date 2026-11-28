/*
 * XREFs of sub_1800DEF64 @ 0x1800DEF64
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800DF018 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     HashAssociation @ 0x1800DF330 (HashAssociation.c)
 *     sub_1800DF378 @ 0x1800DF378 (sub_1800DF378.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800DEF64(char a1, int a2, int a3, int a4, _QWORD *a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF

  hMem = 0LL;
  *a5 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  LOBYTE(v10) = a1;
  v12 = sub_1800DF378(v10, v9);
  if ( v12 >= 0 )
    v12 = HashAssociation(v11, (_DWORD)hMem, a2, a3, a4, a1, (__int64)a5);
  if ( hMem )
    LocalFree(hMem);
  return (unsigned int)v12;
}
