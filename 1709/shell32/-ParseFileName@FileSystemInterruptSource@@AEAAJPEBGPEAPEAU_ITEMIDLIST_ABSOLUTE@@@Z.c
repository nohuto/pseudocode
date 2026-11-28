/*
 * XREFs of ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036A10
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18010D484 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180032CF4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-E0h]
  struct IBindCtx *v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h]
  struct _WIN32_FIND_DATAW v17; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  *a3 = 0LL;
  if ( *((_QWORD *)this + 280) )
  {
    memset_0(&v17, 0, sizeof(v17));
    v6 = -(*((_BYTE *)this + 128) != 0);
    v15 = 0LL;
    v17.dwFileAttributes = v6 & 0x10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v7 = _CreateFileSysBindCtx(0LL, &v17, &v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1069,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)v7,
        v14);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      return v8;
    }
    v9 = *((_QWORD *)this + 280);
    pv = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IBindCtx *, const unsigned __int16 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           v15,
           a2);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      v11 = v8;
      v12 = 4204LL;
    }
    else
    {
      v10 = SHILCombine(*((const ITEMIDLIST **)this + 5), (const ITEMIDLIST *)pv, a3);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_14;
      }
      v11 = (unsigned int)v10;
      v12 = 4206LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v11,
      0);
LABEL_14:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_16;
  }
  v8 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1063,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)0x8000FFFFLL,
    v14);
  return v8;
}
