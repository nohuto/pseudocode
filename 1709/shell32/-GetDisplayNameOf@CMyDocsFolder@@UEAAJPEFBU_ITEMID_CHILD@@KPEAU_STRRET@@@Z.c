/*
 * XREFs of ?GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18002C890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x1802E0F18 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

HRESULT __fastcall CMyDocsFolder::GetDisplayNameOf(
        CMyDocsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT result; // eax
  const WCHAR *FileNameW; // rax
  WCHAR psz[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( a2 && *(_WORD *)a2 )
  {
    result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
    if ( result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(**((_QWORD **)this + 4) + 88LL))(
               *((_QWORD *)this + 4),
               a2,
               a3,
               a4);
  }
  else
  {
    result = SHGetFolderPathEx(&FOLDERID_Documents, 0x4000LL, 0LL, psz, 260);
    if ( result >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(psz);
      else
        FileNameW = psz;
      a4->uType = 0;
      return SHStrDupW(FileNameW, &a4->pOleStr);
    }
  }
  return result;
}
