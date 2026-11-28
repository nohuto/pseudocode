/*
 * XREFs of ?Release@CIDLDataObj@@UEAAKXZ @ 0x180011800
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180011288 (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18004A25C (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?Release@CIDLDataObj@@W7EAAKXZ @ 0x180113D70 (-Release@CIDLDataObj@@W7EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBA@EAAKXZ @ 0x180113D80 (-Release@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBI@EAAKXZ @ 0x180113D90 (-Release@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180011590 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLDataObj::Release(CIDLDataObj *this)
{
  unsigned __int32 v1; // ebx
  CIDLDataObj *(__fastcall *v3)(CIDLDataObj *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
  {
    v3 = *(CIDLDataObj *(__fastcall **)(CIDLDataObj *, char))(*(_QWORD *)this + 96LL);
    if ( v3 == CIDLDataObj::`vector deleting destructor' )
      CIDLDataObj::`vector deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
