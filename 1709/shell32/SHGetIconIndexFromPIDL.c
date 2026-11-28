/*
 * XREFs of SHGetIconIndexFromPIDL @ 0x18007B890
 * Callers:
 *     SHIconIndexFromPIDL @ 0x18007B620 (SHIconIndexFromPIDL.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x18007B6C0 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x18007BB90 (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 *     MapIDListToIconILIndex @ 0x1801EBDD8 (MapIDListToIconILIndex.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180092D2C (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetIconIndexFromPIDL(
        IShellFolder *psfParent,
        __int64 a2,
        const ITEMIDLIST *a3,
        unsigned int a4,
        int *a5)
{
  __int64 result; // rax

  *a5 = -1;
  if ( !a2 )
    return _GetILIndexFromItem(psfParent, a3, a4, a5);
  result = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, int *))(*(_QWORD *)a2 + 24LL))(
             a2,
             a3,
             a4,
             a5);
  if ( *a5 == -1 )
    return _GetILIndexFromItem(psfParent, a3, a4, a5);
  if ( !(_DWORD)result )
    return result;
  if ( (_DWORD)result == -2147483638 )
    return 2147483658LL;
  else
    return _GetILIndexFromItem(psfParent, a3, a4, a5);
}
