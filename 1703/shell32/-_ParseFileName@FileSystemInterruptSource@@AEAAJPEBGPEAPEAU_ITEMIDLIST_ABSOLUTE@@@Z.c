/*
 * XREFs of ?_ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180057C70
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18011042C (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::_ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-288h] BYREF
  struct IBindCtx *v9; // [rsp+48h] [rbp-280h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+50h] [rbp-278h] BYREF

  *a3 = 0LL;
  v6 = -2147418113;
  if ( *((_QWORD *)this + 283) )
  {
    memset_0(&v10, 0, sizeof(v10));
    v10.dwFileAttributes = *((_DWORD *)this + 38) != 0 ? 0x10 : 0;
    v6 = _CreateFileSysBindCtx(0LL, &v10, &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IBindCtx *, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))(**((_QWORD **)this + 283) + 24LL))(
             *((_QWORD *)this + 283),
             0LL,
             v9,
             a2,
             0LL,
             &pv,
             0LL);
      if ( v6 >= 0 )
      {
        v6 = SHILCombine(*((const ITEMIDLIST **)this + 3), (const ITEMIDLIST *)pv, a3);
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct IBindCtx *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)v6;
}
