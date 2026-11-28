/*
 * XREFs of ?GetIDList@FileSystemInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180037100
 * Callers:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800335A8 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::GetIDList(
        FileSystemInterruptSource *this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const void *v2; // rbx
  _WORD *v4; // rcx
  unsigned int v5; // edx
  size_t v6; // rsi
  void *v7; // rdi
  size_t v8; // rbp
  unsigned int v9; // ebx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (const void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v4 = (_WORD *)*((_QWORD *)this + 3);
    v5 = 2;
    do
    {
      if ( !*v4 )
        break;
      v5 += (unsigned __int16)*v4;
      v4 = (_WORD *)((char *)v4 + (unsigned __int16)*v4);
    }
    while ( v4 );
    v6 = v5;
    v7 = CoTaskMemAlloc(v5);
    if ( v7 )
    {
      v8 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v7, 0, v8);
      memcpy_0(v7, v2, v6);
    }
    *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v7;
    v9 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x34D,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v9,
      (int)ppMalloc);
  }
  else
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34C,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8000FFFFLL,
      (int)ppMalloc);
  }
  return v9;
}
