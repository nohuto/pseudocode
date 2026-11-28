/*
 * XREFs of ?EnumElements@CSFStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180467800
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSFStorageEnum@@IEAA@PEAVCSFStorage@@@Z @ 0x180467690 (--0CSFStorageEnum@@IEAA@PEAVCSFStorage@@@Z.c)
 */

__int64 __fastcall CSFStorage::EnumElements(
        CSFStorage *this,
        __int64 a2,
        void *a3,
        __int64 a4,
        struct IEnumSTATSTG **a5)
{
  CSFStorageEnum *v6; // rax
  unsigned int v7; // ebx
  struct IEnumSTATSTG *v8; // rcx

  v6 = (CSFStorageEnum *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0;
  if ( v6 )
    v8 = (struct IEnumSTATSTG *)CSFStorageEnum::CSFStorageEnum(v6, (CSFStorage *)((char *)this - 8));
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
