/*
 * XREFs of _anonymous_namespace_::PathCompareWithFileSystemLocation @ 0x18017A484
 * Callers:
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x180179624 (-IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D6FE0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::PathCompareWithFileSystemLocation(__int64 *a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rbx
  __int64 v6; // rax
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  pv = 0LL;
  v5 = *a1;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64))(v5 + 40))(a1, 2147844096LL, v6) >= 0 )
    v4 = (PathComparePaths(pv, a2) & 2) != 0;
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
