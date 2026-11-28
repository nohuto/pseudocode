/*
 * XREFs of ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x180467808
 * Callers:
 *     ?DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180467AC8 (-DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180467D00 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompareIDsFallback(
        struct IShellFolder *a1,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(struct IShellFolder *))a1->lpVtbl->CompareIDs)(a1);
  if ( (int)result < 0 )
  {
    if ( (_WORD)a2 )
      return ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
               a1,
               a2 & 0xFFFF0000,
               a3,
               a4);
  }
  return result;
}
