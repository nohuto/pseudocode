/*
 * XREFs of ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x18010CE90
 * Callers:
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x18010CD5C (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18010CFB4 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z @ 0x18010D2A0 (-_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z.c)
 */

__int64 __fastcall GetPublisherFromExecutable(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 result; // rax
  unsigned __int16 *v7; // rax
  void *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v9[10]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v10; // [rsp+68h] [rbp-98h]
  int v11; // [rsp+70h] [rbp-90h]
  _WORD v12[128]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = 0;
  *a2 = 0LL;
  memset_0(v12, 0, sizeof(v12));
  memset_0(v9, 0, 0x58uLL);
  v9[0] = 88;
  v10 = v12;
  v11 = 128;
  result = _GetSignatureInfo(a1, v5, 6147LL, v9);
  if ( (int)result >= 0 )
  {
    if ( v9[1] == 5 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        v8,
        v12,
        -1LL);
      v7 = (unsigned __int16 *)v8[0];
      if ( v8[0] )
      {
        v8[0] = 0LL;
        *a2 = v7;
      }
      else
      {
        v4 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x662,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
          (const char *)0x8007000ELL);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(v8);
      return v4;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x660,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
  }
  return result;
}
