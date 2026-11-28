/*
 * XREFs of ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x1800834F8
 * Callers:
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180081C48 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180082BD4 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1804D73D4 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800803A8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

__int64 __fastcall IconGridItemWorker::CopyFieldsFrom(IconGridItemWorker *this, const struct IconGridItem *a2)
{
  int *v3; // rbx
  void *v4; // rcx
  int v6[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 2);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    v6,
    *((_WORD **)a2 + 2),
    -1LL);
  v3 = (int *)((char *)this + 32);
  if ( v3 == v6 )
  {
    v4 = *(void **)v6;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v3,
      *(_QWORD *)v6);
    v4 = 0LL;
  }
  if ( v4 )
    CoTaskMemFree(v4);
  if ( *(_QWORD *)v3 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)0x8007000ELL,
    v6[0]);
  return 2147942414LL;
}
