/*
 * XREFs of ?MoveElementTo@CFSFolder@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x180422200
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z @ 0x180467CA4 (-StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z.c)
 */

__int64 __fastcall CFSFolder::MoveElementTo(
        __int64 (__fastcall ***this)(char *, GUID *, struct IShellFolder **),
        const unsigned __int16 *a2,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        BOOL a5)
{
  char *v5; // rdi
  int v9; // esi
  struct IStorage *v11; // [rsp+30h] [rbp-58h] BYREF
  struct IShellFolder *v12; // [rsp+38h] [rbp-50h] BYREF

  v5 = (char *)(this - 10);
  v9 = (**(this - 10))((char *)this - 80, &GUID_000214e6_0000_0000_c000_000000000046, &v12);
  if ( v9 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(char *, GUID *, struct IStorage **))v5)(
           v5,
           &GUID_0000000b_0000_0000_c000_000000000046,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = StgMoveElementTo(v12, v11, a2, a3, a4, a5);
      ((void (__fastcall *)(struct IStorage *))v11->lpVtbl->Release)(v11);
    }
    ((void (__fastcall *)(struct IShellFolder *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v9;
}
