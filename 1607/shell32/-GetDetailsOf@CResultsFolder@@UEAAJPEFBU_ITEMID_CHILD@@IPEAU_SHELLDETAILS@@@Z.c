/*
 * XREFs of ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803DFEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x18013E780 (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180339E6C (-DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x1803E1C6C (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x1803E1F20 (-_MapColIndex@CResultsFolder@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CResultsFolder::GetDetailsOf(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  __int64 result; // rax
  struct _SHELLDETAILS *v7; // r9
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = a3;
  if ( a2 )
    return DetailsOfFromDetailsEx(
             (struct IShellFolder2 *)((unsigned __int64)this & -(__int64)(this != (CResultsFolder *)32)),
             a2,
             a3,
             a4);
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, &v8) )
    return SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_1805D7B70, 3u, v8, v7);
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _SHELLDETAILS *))(**((_QWORD **)this + 16) + 144LL))(
             *((_QWORD *)this + 16),
             0LL,
             v8,
             a4);
  return result;
}
