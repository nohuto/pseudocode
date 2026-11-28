/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18022C5A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x180232784 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, const struct _ITEMIDLIST_ABSOLUTE *a2, IUnknown *a3, HKEY a4)
{
  struct _ITEMIDLIST_RELATIVE **v4; // rdi
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // r8d

  v4 = (struct _ITEMIDLIST_RELATIVE **)((char *)this + 640);
  CoTaskMemFree(*((LPVOID *)this + 80));
  *v4 = 0LL;
  v8 = -2147024809;
  *((_WORD *)this + 58) = 0;
  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( a2 )
    {
      v9 = SHILClone(a2, v4);
    }
    else
    {
      if ( !a3 )
        return v8;
      v9 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)v4);
    }
    v8 = v9;
    if ( v9 >= 0 )
      return (unsigned int)_GetCDVolumeNameStringFromIDList((LPCITEMIDLIST)*v4, (unsigned __int16 *)this + 58, v10);
  }
  return v8;
}
