/*
 * XREFs of ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x1800C8810
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C17E8 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x1800C9484 (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

__int64 __fastcall IconNameTable::SetIcons(
        IconNameTable *this,
        const struct IconGridItem *const a2,
        unsigned __int64 a3)
{
  IconNameTable *v6; // rax
  __int64 *v7; // r15
  __int64 v8; // rbp
  __int64 v9; // rax
  void *v10; // r14
  __int64 v11; // rbx
  char *i; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v14; // rbp
  const void **v15; // r12
  _WORD *v16; // r14
  __int64 v17; // rdi
  _WORD *v18; // rax
  _WORD *v19; // rbx
  char *v20; // r14
  void *v21; // r13
  char *v23; // rbx
  __int64 v24; // rdx
  DWORD LastError; // edi
  char v26; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v29; // [rsp+80h] [rbp+18h] BYREF

  *((_QWORD *)this + 3) = 0LL;
  if ( a3 > 0x1000 )
    return 2147942487LL;
  if ( !a3 )
    return 0LL;
  v6 = (IconNameTable *)wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>(
                          &v29,
                          a3);
  v7 = (__int64 *)((char *)this + 32);
  if ( (IconNameTable *)((char *)this + 32) != v6 )
  {
    v8 = *(_QWORD *)v6;
    *(_QWORD *)v6 = 0LL;
    v9 = *v7;
    if ( v8 != *v7 )
    {
      if ( v9 )
      {
        v10 = (void *)(v9 - 8);
        v11 = *(_QWORD *)(v9 - 8);
        for ( i = (char *)(v9 + 8 * v11); v11; --v11 )
        {
          i -= 8;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(i);
        }
        if ( v10 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v10);
        }
      }
      *v7 = v8;
    }
  }
  if ( v29 )
  {
    v23 = (char *)v29 - 8;
    `vector destructor iterator'(
      (char *)v29,
      8LL,
      *((_QWORD *)v29 - 1),
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
    CZeroInitNew::operator delete(v23);
  }
  if ( *v7 )
  {
    v14 = 0LL;
    if ( a3 )
    {
      v15 = (const void **)((char *)a2 + 16);
      while ( 1 )
      {
        v16 = *v15;
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        v18 = CoTaskMemAlloc(2 * v17 + 2);
        v19 = v18;
        if ( v18 )
        {
          if ( v16 )
            memcpy_s(v18, 2 * v17 + 2, v16, 2 * v17);
          else
            *v18 = 0;
          v19[v17] = 0;
        }
        v20 = (char *)(*v7 + 8 * v14);
        if ( v20 != &v26 )
        {
          v21 = *(void **)v20;
          if ( *(_QWORD *)v20 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v21);
            SetLastError(LastError);
          }
          *(_QWORD *)v20 = v19;
          v19 = 0LL;
        }
        if ( v19 )
          CoTaskMemFree(v19);
        if ( !*(_QWORD *)(*v7 + 8 * v14) )
          break;
        ++v14;
        v15 += 3;
        if ( v14 >= a3 )
          goto LABEL_30;
      }
      v24 = 117LL;
      goto LABEL_36;
    }
LABEL_30:
    *((_QWORD *)this + 3) = a3;
    return 0LL;
  }
  v24 = 113LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
