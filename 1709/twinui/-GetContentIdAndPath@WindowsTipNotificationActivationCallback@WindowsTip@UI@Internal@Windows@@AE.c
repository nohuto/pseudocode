/*
 * XREFs of ?GetContentIdAndPath@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@1@Z @ 0x1803F5BB4
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F5620 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetContentIdAndPath(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const wchar_t *args,
        HSTRING__ **contentId,
        HSTRING__ **path)
{
  PWSTR v7; // rsi
  PWSTR v8; // rdi
  PWSTR v9; // rax
  PWSTR v10; // rbx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rsi
  int String; // eax
  unsigned int v14; // edi
  __int64 v16; // rbx
  int v17; // eax
  unsigned int v18; // ebx
  wchar_t c_contentId[8]; // [rsp+20h] [rbp-40h] BYREF
  wchar_t c_path[8]; // [rsp+30h] [rbp-30h] BYREF
  wchar_t c_itemPath[8]; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  *contentId = 0LL;
  *path = 0LL;
  wcscpy(c_contentId, L"cId=");
  wcscpy(c_path, L"path=");
  wcscpy(c_itemPath, L"item=");
  v7 = StrStrIW(args, c_contentId);
  v8 = StrStrIW(args, c_path);
  v9 = StrStrIW(args, c_itemPath);
  v10 = v9;
  if ( v7 && v8 && v7 <= v8 && (!v9 || v8 <= v9) )
  {
    v11 = v7 + 4;
    v12 = v8 + 5;
    String = WindowsCreateString(v11, ((char *)v8 - (char *)v11 - 2) >> 1, contentId);
    v14 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x41u,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        String);
      return v14;
    }
    if ( v10 )
    {
      v16 = ((char *)v10 - (char *)v12 - 2) >> 1;
    }
    else
    {
      v16 = -1LL;
      do
        ++v16;
      while ( v12[v16] );
    }
    v17 = WindowsCreateString(v12, v16, path);
    v18 = v17;
    if ( v17 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v17);
  }
  else
  {
    v18 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Du,
      "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      -2147024809);
  }
  return v18;
}
