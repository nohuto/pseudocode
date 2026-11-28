/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18028E030
 * Callers:
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     sub_1800DF378 @ 0x1800DF378 (sub_1800DF378.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SetProgIdAndHash @ 0x18052B570 (SetProgIdAndHash.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, const unsigned __int16 *a2, char a3)
{
  void **v6; // rax
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  char v16; // [rsp+28h] [rbp-30h]
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hMem = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  LOBYTE(v7) = a3;
  v10 = sub_1800DF378(v7, (unsigned __int16 **)v6, v8, v9);
  v13 = v10;
  if ( v10 < 0 )
  {
    v14 = 628LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\openwithcore.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_7;
  }
  v16 = a3;
  v10 = SetProgIdAndHash(v12, v11, hMem, a1, a2, v16);
  v13 = v10;
  if ( v10 < 0 )
  {
    v14 = 629LL;
    goto LABEL_5;
  }
  v13 = 0;
LABEL_7:
  if ( hMem )
    LocalFree(hMem);
  return v13;
}
