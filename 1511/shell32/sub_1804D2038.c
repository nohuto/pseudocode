/*
 * XREFs of sub_1804D2038 @ 0x1804D2038
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804D1BE8 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CIncludeInLibraryCommand@@QEAA@PEAUIShellItem@@@Z @ 0x1804D06C4 (--0CIncludeInLibraryCommand@@QEAA@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall sub_1804D2038(struct IShellItem *a1, CIncludeInLibraryCommand **a2)
{
  unsigned int v2; // ebx
  CIncludeInLibraryCommand *v5; // rax
  CIncludeInLibraryCommand *v6; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (CIncludeInLibraryCommand *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CIncludeInLibraryCommand::CIncludeInLibraryCommand(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v2;
}
