/*
 * XREFs of ?SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1800BE600
 * Callers:
 *     ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x180041710 (-SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x180085764 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CStorageProviderInfo::SetContextMenuVerbs(
        CStorageProviderInfo *this,
        unsigned int a2,
        struct _GUID *a3)
{
  __int64 v3; // rbx
  __int64 v8; // rbp
  CStorageProviderInfo *unique; // rax
  void **v10; // rsi
  void *v11; // r15
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *lpMem; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( !a2 )
    return 0LL;
  v8 = a2;
  unique = (CStorageProviderInfo *)wil::make_unique_nothrow<_GUID [0]>(&lpMem, a2);
  v10 = (void **)((char *)this + 224);
  if ( (CStorageProviderInfo *)((char *)this + 224) != unique )
  {
    v11 = *(void **)unique;
    *(_QWORD *)unique = 0LL;
    if ( v11 != *v10 )
    {
      CZeroInitNew::operator delete(*v10);
      *v10 = v11;
    }
  }
  CZeroInitNew::operator delete(lpMem);
  if ( *v10 )
  {
    *((_DWORD *)this + 55) = a2;
    if ( a2 )
    {
      do
      {
        *(struct _GUID *)((char *)*v10 + v3 * 16) = a3[v3];
        ++v3;
        --v8;
      }
      while ( v8 );
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A0,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
