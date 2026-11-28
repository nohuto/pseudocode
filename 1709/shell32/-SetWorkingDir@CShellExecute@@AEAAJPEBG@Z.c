/*
 * XREFs of ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x18004D1F8
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004C0C0 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x18001A0D8 (--$ExpandEnvironmentStringsW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800878CC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetCurrentDirectoryW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x1800C083C (--$GetCurrentDirectoryW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800C086C (--$AdaptFixedSizeToAllocatedResult@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800C0AB8 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z @ 0x1800C0B10 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::SetWorkingDir(CShellExecute *this, const unsigned __int16 *a2)
{
  LPCWSTR *v2; // rbx
  int v3; // edi
  WCHAR *dangerous_writeable_buffer; // rax
  __int64 v6; // rdx
  _QWORD v7[14]; // [rsp+20h] [rbp-2A8h] BYREF
  _QWORD v8[2]; // [rsp+90h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  if ( a2 && *a2 )
  {
    v2 = (LPCWSTR *)((char *)this + 232);
    if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
    {
      v3 = wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
             (__int64)a2,
             (__int64)this + 232);
      if ( v3 < 0 )
      {
        v6 = 676LL;
        goto LABEL_16;
      }
    }
    else
    {
      v3 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
             (char *)this + 232,
             a2);
      if ( v3 < 0 )
      {
        v6 = 680LL;
        goto LABEL_16;
      }
    }
    if ( PathIsDirectoryW(*v2) && StrCmpICW(*v2, L".\\") )
    {
      if ( (unsigned int)PathIsAbsolute(*v2) )
        return 0LL;
      v8[0] = *v2;
      v7[0] = off_1804F9A00;
      v7[1] = v8;
      v7[13] = v7;
      v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
             v2,
             v7);
      if ( v3 < 0 )
      {
        v6 = 699LL;
        goto LABEL_16;
      }
LABEL_3:
      if ( !PathIsDirectoryW(*v2) )
      {
        GetWindowsDirectoryW(Buffer, 0x104u);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          v2,
          Buffer);
      }
      return 0LL;
    }
    if ( PathGetDriveNumberW(*v2) >= 0 )
    {
      dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                              v2,
                                              v8);
      PathStripToRootW(dangerous_writeable_buffer);
      goto LABEL_3;
    }
    v3 = wil::GetCurrentDirectoryW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(v2);
    if ( v3 >= 0 )
      goto LABEL_3;
    v6 = 693LL;
  }
  else
  {
    v2 = (LPCWSTR *)((char *)this + 232);
    v3 = wil::GetCurrentDirectoryW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>((char *)this + 232);
    if ( v3 >= 0 )
      goto LABEL_3;
    v6 = 708LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v3,
    v7[0]);
  return (unsigned int)v3;
}
