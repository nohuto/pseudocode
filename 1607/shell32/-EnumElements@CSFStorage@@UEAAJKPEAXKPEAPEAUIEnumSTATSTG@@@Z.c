/*
 * XREFs of ?EnumElements@CSFStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x1804851A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSFStorage::EnumElements(
        CSFStorage *this,
        __int64 a2,
        void *a3,
        __int64 a4,
        struct IEnumSTATSTG **a5)
{
  struct IEnumSTATSTG *v6; // rax
  unsigned int v7; // ebx
  struct IEnumSTATSTG *v8; // rdi

  v6 = (struct IEnumSTATSTG *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    LODWORD(v6[1].lpVtbl) = 1;
    v6[2].lpVtbl = (struct IEnumSTATSTGVtbl *)((char *)this - 8);
    v6->lpVtbl = (struct IEnumSTATSTGVtbl *)&CSFStorageEnum::`vftable';
    v6[3].lpVtbl = 0LL;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 1) + 8LL))((char *)this - 8);
  }
  else
  {
    v8 = 0LL;
  }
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
