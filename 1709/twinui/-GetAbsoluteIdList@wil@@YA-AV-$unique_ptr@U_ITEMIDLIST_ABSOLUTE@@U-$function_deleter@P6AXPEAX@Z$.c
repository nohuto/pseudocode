/*
 * XREFs of ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801A51AC
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801AF378 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *__fastcall wil::GetAbsoluteIdList(
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *result,
        IShellItem *item)
{
  int v3; // eax
  _ITEMIDLIST_ABSOLUTE *v4; // rdi
  _ITEMIDLIST_ABSOLUTE *Myptr; // rcx
  _ITEMIDLIST_ABSOLUTE *v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  result->_Myptr = 0LL;
  v8 = 0LL;
  v9 = 1;
  v3 = SHGetIDListFromObject(item, &v8);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x44u,
      "internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      v3);
  if ( v9 )
  {
    v4 = v8;
    Myptr = result->_Myptr;
    if ( v8 != result->_Myptr )
    {
      if ( Myptr )
        CoTaskMemFree(Myptr);
      result->_Myptr = v4;
    }
  }
  return result;
}
