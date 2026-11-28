/*
 * XREFs of ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x1801038BC
 * Callers:
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180103804 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x1800134FC (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0c049b67b08204997431983f494014a1___ @ 0x180103984 (Windows--Internal--ComTaskPool--QueueTask__lambda_0c049b67b08204997431983f494014a1___.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepoHelpers::FindExtensionInfoByProgId(
        const WCHAR *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::System::Internal::Launch::IExtensionInfo **a4)
{
  PWSTR v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-48h] BYREF
  StateRepoHelpers *v15; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-20h] BYREF
  char *v17; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  const unsigned __int16 *v19; // [rsp+90h] [rbp+20h] BYREF

  v19 = a3;
  v15 = (StateRepoHelpers *)this;
  v16 = a2;
  if ( !a2 || *a2 != 46 )
  {
LABEL_3:
    v4 = StrStrIW(this, L"AppX");
    if ( v4 == (PWSTR)v15 )
    {
      LODWORD(v17) = -2147023741;
      v14[0] = &v17;
      v14[1] = &v15;
      v14[2] = &v16;
      v14[3] = &v19;
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_0c049b67b08204997431983f494014a1___(v6, v5, v7, v14);
      if ( v8 >= 0 )
      {
        v8 = (int)v17;
        if ( (int)v17 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD0,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
            (const char *)(unsigned int)v17);
        return (unsigned int)v8;
      }
      v12 = 207LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    return 2147943555LL;
  }
  if ( StrCmpICW(a2, L".") )
  {
    v13 = 0;
    v8 = IsBannedFileExtension(v16, &v13, v10, v11);
    if ( v8 < 0 )
    {
      v12 = 181LL;
      goto LABEL_13;
    }
    if ( !v13 )
    {
      this = (const WCHAR *)v15;
      goto LABEL_3;
    }
  }
  return 2147943555LL;
}
