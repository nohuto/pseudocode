/*
 * XREFs of ?GetContextMenuVerbs@CStorageProviderInfo@@UEAAJPEAIPEAPEAU_GUID@@@Z @ 0x180388790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x180085764 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderInfo::GetContextMenuVerbs(
        CStorageProviderInfo *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // edi
  unsigned int v7; // eax
  struct _GUID *v8; // rbx
  __int64 v10; // rcx
  void *lpMem; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0;
  *a2 = 0;
  *a3 = 0LL;
  v7 = *((_DWORD *)this + 55);
  if ( v7 )
  {
    wil::make_unique_nothrow<_GUID [0]>(&lpMem, v7);
    v8 = (struct _GUID *)lpMem;
    if ( !lpMem )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18E,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)0x8007000ELL);
      CZeroInitNew::operator delete(0LL);
      return 2147942414LL;
    }
    if ( *((_DWORD *)this + 55) )
    {
      do
      {
        v10 = v3++;
        v8[v10] = *(struct _GUID *)(*((_QWORD *)this + 28) + 16 * v10);
      }
      while ( v3 < *((_DWORD *)this + 55) );
    }
    *a2 = *((_DWORD *)this + 55);
    *a3 = v8;
    CZeroInitNew::operator delete(0LL);
  }
  return 0LL;
}
