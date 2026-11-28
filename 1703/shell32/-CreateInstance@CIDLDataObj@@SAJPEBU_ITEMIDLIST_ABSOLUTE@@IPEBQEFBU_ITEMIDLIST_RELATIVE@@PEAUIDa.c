/*
 * XREFs of ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180011288
 * Callers:
 *     SHCreateDataObject @ 0x180011200 (SHCreateDataObject.c)
 * Callees:
 *     ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800113F0 (-QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1800114A8 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x180011800 (-Release@CIDLDataObj@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  unsigned int v12; // edi
  __int64 (__fastcall *v13)(CIDLDataObj *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int (__fastcall *v15)(CIDLDataObj *__hidden); // rax

  *a6 = 0LL;
  v10 = (struct IDataObject *)operator new(0x828uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10 )
    v11 = CIDLDataObj::CIDLDataObj(v10, a1, a2, a3, a4);
  else
    v11 = 0LL;
  v12 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v13 = **(__int64 (__fastcall ***)(CIDLDataObj *__hidden, const struct _GUID *, void **))v11;
    if ( v13 == CIDLDataObj::QueryInterface )
      Interface = CIDLDataObj::QueryInterface(v11, a5, a6);
    else
      Interface = v13(v11, a5, a6);
    v12 = Interface;
    v15 = *(unsigned int (__fastcall **)(CIDLDataObj *__hidden))(*(_QWORD *)v11 + 16LL);
    if ( v15 == CIDLDataObj::Release )
      CIDLDataObj::Release(v11);
    else
      v15(v11);
  }
  return v12;
}
