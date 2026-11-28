/*
 * XREFs of ?EnumElements@CFSFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180439E80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z @ 0x1804A4F64 (--0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z.c)
 */

__int64 __fastcall CFSFolder::EnumElements(CFSFolder *this, __int64 a2, void *a3, __int64 a4, struct IEnumSTATSTG **a5)
{
  CFSFolderEnumSTATSTG *v6; // rax
  unsigned int v7; // ebx
  struct IEnumSTATSTG *v8; // rcx

  v6 = (CFSFolderEnumSTATSTG *)operator new((DirectUI *)0x230, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = 0;
  if ( v6 )
    v8 = (struct IEnumSTATSTG *)CFSFolderEnumSTATSTG::CFSFolderEnumSTATSTG(v6, (CFSFolder *)((char *)this - 80));
  else
    v8 = 0LL;
  if ( v8 )
  {
    *a5 = v8;
  }
  else
  {
    *a5 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v7;
}
