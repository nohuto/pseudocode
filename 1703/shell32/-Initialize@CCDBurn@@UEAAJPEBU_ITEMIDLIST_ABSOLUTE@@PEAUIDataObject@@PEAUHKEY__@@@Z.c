/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801AB720
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1801B1AF4 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2, IUnknown *a3, HKEY a4)
{
  struct _ITEMIDLIST_RELATIVE **v4; // rdi
  unsigned __int16 *v6; // r14
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // r8d

  v4 = (struct _ITEMIDLIST_RELATIVE **)(this + 80);
  v6 = (unsigned __int16 *)this + 58;
  CoTaskMemFree(this[80]);
  *v4 = 0LL;
  v8 = -2147024809;
  *v6 = 0;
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
      return (unsigned int)_GetCDVolumeNameStringFromIDList((LPCITEMIDLIST)*v4, v6, v10);
  }
  return v8;
}
