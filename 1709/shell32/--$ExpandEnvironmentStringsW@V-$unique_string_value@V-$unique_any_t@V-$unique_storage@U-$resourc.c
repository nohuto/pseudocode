/*
 * XREFs of ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x18001A0D8
 * Callers:
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x18004D0D4 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x18004D1F8 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800C086C (--$AdaptFixedSizeToAllocatedResult@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$r.c)
 */

__int64 __fastcall wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD v3[15]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v4; // [rsp+A0h] [rbp+8h] BYREF

  v4 = a1;
  v3[0] = off_1804E9230;
  v3[1] = &v4;
  v3[13] = v3;
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>,256>(
           a2,
           v3);
}
