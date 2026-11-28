/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800C4B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800BE864 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  int v4; // eax
  int v5; // ebx
  struct IStreamVtbl *lpVtbl; // rax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v12; // rdx
  void *v13; // [rsp+30h] [rbp-30h] BYREF
  void **v14; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v15; // [rsp+40h] [rbp-20h] BYREF
  char v16; // [rsp+48h] [rbp-18h]
  _WORD v17[2]; // [rsp+50h] [rbp-10h] BYREF
  _BYTE v18[4]; // [rsp+54h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *((_DWORD *)this + 6) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _WORD *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 16,
         8LL,
         v17);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v4);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v12 = 24LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 5) + 32LL) )
  {
    v15 = 0LL;
    v14 = (void **)((char *)this + 32);
    v16 = 1;
    v5 = StreamHelper_ReadString(a2, &v15);
    if ( v16 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        v14,
        v15);
    if ( v5 >= 0 )
      return 0LL;
    v12 = 39LL;
    goto LABEL_21;
  }
  lpVtbl = a2->lpVtbl;
  v17[0] = -1;
  v7 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, _BYTE *))lpVtbl->Read)(a2, v17, 2LL, v18);
  v5 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v7);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v12 = 30LL;
    goto LABEL_21;
  }
  if ( v17[0] < 0 )
    return 2147942487LL;
  v8 = *((_QWORD *)this + 5);
  if ( (unsigned __int64)v17[0] >= *(_QWORD *)(v8 + 40) )
    return 2147942487LL;
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 8LL * v17[0]);
  if ( !v9 )
    return 2147942487LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v13,
    v9,
    -1LL);
  if ( (void **)((char *)this + 32) == &v13 )
  {
    v10 = v13;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 4,
      v13);
    v10 = 0LL;
  }
  if ( v10 )
    CoTaskMemFree(v10);
  if ( *((_QWORD *)this + 4) )
    return 0LL;
  v5 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)0x8007000ELL);
  return (unsigned int)v5;
}
