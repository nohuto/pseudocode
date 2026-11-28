/*
 * XREFs of ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x18036C984
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803703B0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 */

__int64 __fastcall FlagsFromBindCtx(struct IBindCtx *a1, char a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (a2 & 2) != 0 )
    v3 = 2;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_HANDLERPROPERTIESONLY") )
    v3 |= 1u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_OPENSLOWITEM") )
    v3 |= 0x10u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_FASTPROPERTIESONLY") )
    v3 |= 8u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_DELAYCREATION") )
    v3 |= 0x20u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_BESTEFFORT") )
    v3 |= 0x40u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_NO_OPLOCK") )
    v3 |= 0x80u;
  return v3;
}
