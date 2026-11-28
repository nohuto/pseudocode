/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18001FF1C
 * Callers:
 *     UserAssocSet @ 0x18001F0CC (UserAssocSet.c)
 * Callees:
 *     SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x1800200E4 (SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___.c)
 *     _GetUserSidForHash @ 0x180020DCC (_GetUserSidForHash.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180038414 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C1C08 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, const unsigned __int16 *a2, char a3)
{
  int v4; // r14d
  __int64 v6; // rcx
  int UserSidForHash; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-39h]
  HLOCAL hMem; // [rsp+48h] [rbp-11h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+50h] [rbp-9h] BYREF
  _BYTE v18[24]; // [rsp+60h] [rbp+7h] BYREF
  int v19; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = (int)a2;
  v17 = &off_1804FA220;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (struct wil::details::IFailureCallback *)&v17,
    0LL,
    1);
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  LOBYTE(v6) = a3;
  UserSidForHash = GetUserSidForHash(v6, &hMem);
  v10 = UserSidForHash;
  if ( UserSidForHash < 0 )
  {
    v13 = (unsigned int)UserSidForHash;
    v14 = 701LL;
  }
  else
  {
    v11 = SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470_(v9, v8, hMem, a1);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v10 = 0;
      goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v11,
      v4);
    v13 = v10;
    v14 = 702LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)v13,
    v15);
LABEL_4:
  if ( hMem )
    LocalFree(hMem);
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return v10;
}
