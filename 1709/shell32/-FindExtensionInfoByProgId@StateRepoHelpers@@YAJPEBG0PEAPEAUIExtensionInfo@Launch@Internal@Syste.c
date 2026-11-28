/*
 * XREFs of ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x1801F5C30
 * Callers:
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801F5964 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x18002DA94 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_feed92cb1fb815158ea11b146e7066d0___ @ 0x1801F4558 (Windows--Internal--ComTaskPool--QueueTask__lambda_feed92cb1fb815158ea11b146e7066d0___.c)
 */

__int64 __fastcall StateRepoHelpers::FindExtensionInfoByProgId(
        const WCHAR *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::System::Internal::Launch::IExtensionInfo **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v7; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-50h] BYREF
  __int128 v14; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 **v15; // [rsp+38h] [rbp-38h]
  const unsigned __int16 **v16; // [rsp+40h] [rbp-30h]
  PCWSTR pszFirst; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-20h] BYREF
  char *v19; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  const unsigned __int16 *v21; // [rsp+90h] [rbp+20h] BYREF

  v21 = a3;
  pszFirst = this;
  v18 = a2;
  if ( a2 && *a2 == 46 )
  {
    if ( !StrCmpICW(a2, L".") )
      return 2147943555LL;
    v13 = 0;
    v7 = IsBannedFileExtension(v18, &v13, v4, v5);
    if ( v7 < 0 )
    {
      v8 = 211LL;
      goto LABEL_7;
    }
    if ( v13 )
      return 2147943555LL;
    this = pszFirst;
  }
  v9 = StrStrIW(this, L"AppX");
  if ( v9 != pszFirst )
    return 2147943555LL;
  LODWORD(v19) = -2147023741;
  *(_QWORD *)&v14 = &v19;
  *((_QWORD *)&v14 + 1) = &pszFirst;
  v15 = &v18;
  v16 = &v21;
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_feed92cb1fb815158ea11b146e7066d0___(v11, v10, v12, &v14);
  if ( v7 >= 0 )
  {
    v7 = (int)v19;
    if ( (_DWORD)v19 != -2147023741 && (_DWORD)v19 != -2147467238 && (int)v19 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v19);
    return (unsigned int)v7;
  }
  v8 = 237LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
