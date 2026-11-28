/*
 * XREFs of ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x18048C44C
 * Callers:
 *     ?DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18048C664 (-DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18048C8D0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CompareIDsFallback(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int v7; // edi
  __int64 result; // rax

  v7 = a2;
  result = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
             a1,
             a2,
             a3,
             a4);
  if ( (int)result < 0 )
  {
    if ( (_WORD)v7 )
      return ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
               a1,
               v7 & 0xFFFF0000,
               a3,
               a4);
  }
  return result;
}
