/*
 * XREFs of ?MarkItemAsSimple@@YAJPEAUIShellItem@@@Z @ 0x18036AF78
 * Callers:
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x18036B918 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MarkItemAsSimple(IShellItem *psi)
{
  int v1; // ebx
  tagPROPVARIANT propvarTrue; // [rsp+30h] [rbp-28h] BYREF
  IPropertyStore *pps; // [rsp+60h] [rbp+8h] BYREF
  IShellItem2 *psi2; // [rsp+68h] [rbp+10h] BYREF

  v1 = psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&psi2);
  if ( v1 >= 0 )
  {
    v1 = psi2->GetPropertyStore(psi2, GPS_TEMPORARY, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&pps);
    if ( v1 >= 0 )
    {
      propvarTrue.vt = 11;
      propvarTrue.iVal = -1;
      v1 = pps->SetValue(pps, &PKEY_IsSimpleItem, &propvarTrue);
      PropVariantClear(&propvarTrue);
      pps->Release(pps);
    }
    psi2->Release(psi2);
  }
  return (unsigned int)v1;
}
