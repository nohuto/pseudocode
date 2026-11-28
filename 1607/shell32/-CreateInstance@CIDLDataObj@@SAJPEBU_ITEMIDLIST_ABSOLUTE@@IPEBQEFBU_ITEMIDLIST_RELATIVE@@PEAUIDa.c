/*
 * XREFs of ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EE2C
 * Callers:
 *     SHCreateDataObject @ 0x18000EDA0 (SHCreateDataObject.c)
 * Callees:
 *     ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800457D0 (-QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x180045A90 (-Release@CIDLDataObj@@UEAAKXZ.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180045B90 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLDataObj::CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *const *a3,
        struct IDataObject *a4,
        const struct _GUID *a5,
        void **a6)
{
  struct IDataObject *v10; // rax
  CIDLDataObj *v11; // rbx
  __int64 (__fastcall *v12)(CIDLDataObj *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v14; // edi
  unsigned int (__fastcall *v15)(CIDLDataObj *__hidden); // rax

  *a6 = 0LL;
  v10 = (struct IDataObject *)operator new(0x860uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10 )
    v11 = CIDLDataObj::CIDLDataObj(v10, a1, a2, a3, a4);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = **(__int64 (__fastcall ***)(CIDLDataObj *__hidden, const struct _GUID *, void **))v11;
    if ( v12 == CIDLDataObj::QueryInterface )
      Interface = CIDLDataObj::QueryInterface(v11, a5, a6);
    else
      Interface = v12(v11, a5, a6);
    v14 = Interface;
    v15 = *(unsigned int (__fastcall **)(CIDLDataObj *__hidden))(*(_QWORD *)v11 + 16LL);
    if ( v15 == CIDLDataObj::Release )
      CIDLDataObj::Release(v11);
    else
      v15(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v14;
}
