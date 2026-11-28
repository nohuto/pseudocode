/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180107C10
 * Callers:
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 * Callees:
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800C54A4 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180107900 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x180121978 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  struct CPCATIDL *v5; // rax
  __int16 v6; // r8
  char v7; // r11
  unsigned int v8; // ebx
  int StringW; // r10d
  int CategoryNameFromIndex; // eax
  unsigned int v12; // r8d
  const struct _ITEMID_CHILD *v13; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v15; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v16[263]; // [rsp+252h] [rbp+152h] BYREF

  v13 = a2;
  v5 = CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2);
  if ( v5 )
  {
    v8 = *((_DWORD *)v5 + 2);
    if ( (v6 & 0x8000) == 0 || (v6 & 0x4000) != 0 )
    {
      if ( (v6 & 0xC000) != 0xC000 || (v7 & 1) != 0 )
      {
        CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(v8, psz, 260);
      }
      else
      {
        StringW = LoadStringW(g_hinst, 0x1041u, psz, 260);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        v15 = 92;
        StringW = CPL_LoadCategoryNameFromIndex(v8, v16, 259);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        CategoryNameFromIndex = StringCchCatW(psz, 260LL, (char *)&v15);
      }
    }
    else if ( (v7 & 1) != 0 )
    {
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%d", v8);
    }
    else
    {
      StringW = CPL_GetControlPanelPath(CPVIEW_CATEGORY, &v15, 1u);
      if ( StringW < 0 )
        return (unsigned int)StringW;
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%s\\%d", &v15, v8);
    }
    StringW = CategoryNameFromIndex;
    if ( CategoryNameFromIndex >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
  }
  else if ( (unsigned int)IsSelf(1, &v13) )
  {
    return v12;
  }
  return (unsigned int)StringW;
}
