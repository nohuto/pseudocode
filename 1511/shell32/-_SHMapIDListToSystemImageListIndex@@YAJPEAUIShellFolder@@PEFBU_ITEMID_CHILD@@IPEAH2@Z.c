/*
 * XREFs of ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x180114D9C
 * Callers:
 *     SHMapIDListToSystemImageListIndex @ 0x18001C050 (SHMapIDListToSystemImageListIndex.c)
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x180114C60 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIconIndexFromPIDL @ 0x1801151B4 (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _SHMapIDListToSystemImageListIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        int *a4,
        int *a5)
{
  int v6; // edi
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF

  v6 = (int)a5;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v9);
  if ( a5 )
    v6 = SHGetIconIndexFromPIDL(a1, a5);
  if ( a4 )
  {
    if ( v6 < 0 )
      *a4 = -1;
    else
      v6 = SHGetIconIndexFromPIDL(a1, a4);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v6;
}
