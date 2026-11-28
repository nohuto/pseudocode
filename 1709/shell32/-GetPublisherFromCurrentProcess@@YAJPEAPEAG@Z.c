/*
 * XREFs of ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x18010CD5C
 * Callers:
 *     _lambda_bd0822711666c45a506706233dab48c5_::operator() @ 0x18010C38C (_lambda_bd0822711666c45a506706233dab48c5_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18010CB88 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x18010CE90 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180196090 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804B196C (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall GetPublisherFromCurrentProcess(unsigned __int16 **a1)
{
  void *v2; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v4; // r8
  int PublisherFromAppId; // eax
  signed int PublisherFromExecutable; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  HANDLE v9; // rax
  signed int LastErrorValue; // eax
  bool v11; // sf
  bool v12; // sf
  DWORD dwSize; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-230h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a1 = 0LL;
  v15 = 0LL;
  v2 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v15);
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetProcessAppId(CurrentProcess, v2, v4) < 0 )
  {
    dwSize = 260;
    v9 = GetCurrentProcess();
    if ( QueryFullProcessImageNameW(v9, 0, ExeName, &dwSize) )
    {
LABEL_15:
      PublisherFromExecutable = GetPublisherFromExecutable(ExeName, a1);
      if ( PublisherFromExecutable < 0 )
        goto LABEL_17;
LABEL_16:
      PublisherFromExecutable = 0;
      goto LABEL_17;
    }
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v11 = LastErrorValue < 0;
    if ( LastErrorValue > 0 )
      v11 = 1;
    if ( v11 )
    {
      PublisherFromExecutable = NtCurrentTeb()->LastErrorValue;
      v12 = PublisherFromExecutable < 0;
      if ( PublisherFromExecutable <= 0 )
        goto LABEL_12;
      PublisherFromExecutable = (unsigned __int16)PublisherFromExecutable | 0x80070000;
    }
    else
    {
      PublisherFromExecutable = -2147467259;
    }
    v12 = PublisherFromExecutable < 0;
LABEL_12:
    if ( v12 )
    {
      v7 = (unsigned int)PublisherFromExecutable;
      v8 = 1694LL;
      goto LABEL_14;
    }
    goto LABEL_15;
  }
  PublisherFromAppId = GetPublisherFromAppId(v15, a1);
  PublisherFromExecutable = PublisherFromAppId;
  if ( PublisherFromAppId >= 0 )
    goto LABEL_16;
  v7 = (unsigned int)PublisherFromAppId;
  v8 = 1687LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)v7);
LABEL_17:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
  return (unsigned int)PublisherFromExecutable;
}
