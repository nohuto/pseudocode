/*
 * XREFs of SHGetIconIndexFromPIDL @ 0x18002B4F0
 * Callers:
 *     MapIDListToIconILIndex @ 0x180002AC0 (MapIDListToIconILIndex.c)
 *     SHIconIndexFromPIDL @ 0x18002B1B0 (SHIconIndexFromPIDL.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x18002B2F0 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x18002B7F4 (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C3D60 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetIconIndexFromPIDL(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4,
        int *a5)
{
  __int64 result; // rax

  *a5 = -1;
  if ( !a2 )
    return _GetILIndexFromItem(a1, a3, a4, a5);
  result = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, int *))(*(_QWORD *)a2 + 24LL))(
             a2,
             a3,
             a4,
             a5);
  if ( *a5 == -1 )
    return _GetILIndexFromItem(a1, a3, a4, a5);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == -2147483638 )
      return 2147483658LL;
    return _GetILIndexFromItem(a1, a3, a4, a5);
  }
  return result;
}
