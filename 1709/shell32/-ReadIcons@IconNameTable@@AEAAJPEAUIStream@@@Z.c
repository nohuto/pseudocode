/*
 * XREFs of ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800C8EA8
 * Callers:
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800C9170 (-Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008C0F8 (--4-$unique_ptr@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800BE864 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800BE958 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x1800C9484 (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall IconNameTable::ReadIcons(void **this, struct IStream *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rsi
  void **v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // edi
  char *v13; // rbx
  void **v14; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v15; // [rsp+28h] [rbp-28h] BYREF
  char v16; // [rsp+30h] [rbp-20h]
  void *v17; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v18, (__int64)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( v18 > 0x1000 )
    return 2147942487LL;
  v6 = (__int64 *)(this + 4);
  v7 = (void **)wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>(
                  &v17,
                  v18);
  wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>>::operator=(
    this + 4,
    v7);
  if ( v17 )
  {
    v13 = (char *)v17 - 8;
    `vector destructor iterator'(
      (char *)v17,
      8LL,
      *((_QWORD *)v17 - 1),
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
    CZeroInitNew::operator delete(v13);
  }
  if ( !*v6 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)0x8007000ELL);
    return v5;
  }
  v8 = v18;
  v9 = 0LL;
  this[3] = (void *)v18;
  if ( !v8 )
    return 0LL;
  while ( 1 )
  {
    v10 = *v6;
    v15 = 0LL;
    v16 = 1;
    v14 = (void **)(v10 + 8 * v9);
    v11 = StreamHelper_ReadString(a2, &v15);
    if ( v16 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        v14,
        v15);
    if ( v11 < 0 )
      break;
    if ( ++v9 >= v18 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x65,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
