/*
 * XREFs of SHGetIconIndexFromPIDL @ 0x1800A595C
 * Callers:
 *     SHIconIndexFromPIDL @ 0x1800A56D0 (SHIconIndexFromPIDL.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800A5770 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x1800A624C (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 *     MapIDListToIconILIndex @ 0x1801EAAF8 (MapIDListToIconILIndex.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180097458 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetIconIndexFromPIDL(
        struct IShellFolder *a1,
        __int64 a2,
        const ITEMIDLIST *a3,
        unsigned int a4,
        int *a5)
{
  __int64 result; // rax

  *a5 = -1;
  if ( !a2 )
    return _GetILIndexFromItem(a1, a3, a4, a5);
  result = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, int *))(*(_QWORD *)a2 + 24LL))(
             a2,
             a3,
             a4,
             a5);
  if ( *a5 == -1 )
    return _GetILIndexFromItem(a1, a3, a4, a5);
  if ( !(_DWORD)result )
    return result;
  if ( (_DWORD)result == -2147483638 )
    return 2147483658LL;
  else
    return _GetILIndexFromItem(a1, a3, a4, a5);
}
