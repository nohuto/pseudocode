/*
 * XREFs of ?_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z @ 0x18034366C
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180344714 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 */

__int64 __fastcall CNetFolder::_GetResourceParent(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW *a3,
        unsigned int *a4)
{
  signed int ResourceParentW; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_NetFolder_WNetGetResourceParent_Start);
  ResourceParentW = WNetGetResourceParentW(a2, a3, a4);
  v9 = ResourceParentW;
  if ( ResourceParentW > 0 )
    v9 = (unsigned __int16)ResourceParentW | 0x80070000;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&Shell32_NetFolder_WNetGetResourceParent_Start);
  return v9;
}
