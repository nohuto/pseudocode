/*
 * XREFs of ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x180326FB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18026DFE4 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

__int64 __fastcall CUniversalDelegateFolder::GetChildClassID(
        CUniversalDelegateFolder *this,
        struct _GUID *a2,
        struct IPropertyBag *a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ecx
  GUID value; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+54h] [rbp-14h]

  *a2 = GUID_NULL;
  v4 = PSPropertyBag_ReadGUID(a3, L"ChildCLSID", &value);
  v5 = v4;
  if ( v4 >= 0 )
  {
    CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)(unsigned int)v4, &value, &v8);
    v5 = 0;
    if ( (v9 & 0x800) != 0 )
      *a2 = value;
    else
      return (unsigned int)-2147467259;
  }
  return v5;
}
