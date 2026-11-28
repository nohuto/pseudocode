/*
 * XREFs of ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x180041710
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180041454 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x180085764 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1800BE600 (-SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetContextMenuVerbsHelper(
        CStorageProviderRootsCache *this,
        struct IStorageProviderInfo *a2)
{
  struct _GUID *v4; // rbx
  __int64 v5; // r9
  struct _GUID *v6; // rdx
  struct _GUID *v7; // r8
  __int64 v8; // rdx
  int (*v9)(CStorageProviderInfo *__hidden, unsigned int, struct _GUID *); // rax
  int v10; // eax
  unsigned int v11; // edi
  struct _GUID v13; // xmm0
  __int64 v14; // rax
  void *lpMem; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::make_unique_nothrow<_GUID [0]>(&lpMem, *((_QWORD *)this + 35));
  v4 = (struct _GUID *)lpMem;
  if ( lpMem )
  {
    v5 = 0LL;
    v6 = (struct _GUID *)*((_QWORD *)this + 34);
    v7 = &v6[*((_QWORD *)this + 35)];
    while ( v6 != v7 )
    {
      v13 = *v6;
      v14 = (unsigned int)v5;
      v5 = (unsigned int)(v5 + 1);
      ++v6;
      v4[v14] = v13;
    }
    v8 = *((unsigned int *)this + 70);
    v9 = *(int (**)(CStorageProviderInfo *__hidden, unsigned int, struct _GUID *))(*(_QWORD *)a2 + 296LL);
    if ( v9 == CStorageProviderInfo::SetContextMenuVerbs )
      v10 = CStorageProviderInfo::SetContextMenuVerbs(a2, v8, v4);
    else
      v10 = ((__int64 (__fastcall *)(struct IStorageProviderInfo *, __int64, struct _GUID *, __int64))v9)(
              a2,
              v8,
              v4,
              v5);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4C2,
        (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v10,
        (int)lpMem);
    else
      v11 = 0;
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4BB,
      (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)0x8007000ELL,
      0);
  }
  CZeroInitNew::operator delete(v4);
  return v11;
}
