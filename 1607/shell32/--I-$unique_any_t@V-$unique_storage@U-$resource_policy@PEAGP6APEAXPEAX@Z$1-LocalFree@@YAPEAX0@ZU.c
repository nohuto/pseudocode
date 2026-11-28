/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A6B94
 * Callers:
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x18002E7B0 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     _HashAssociation @ 0x1800A6AE0 (_HashAssociation.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802F4048 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803FC9A0 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803FCBA0 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803FCD60 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803FCF30 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A6BB4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(
        __int64 a1)
{
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  return a1;
}
