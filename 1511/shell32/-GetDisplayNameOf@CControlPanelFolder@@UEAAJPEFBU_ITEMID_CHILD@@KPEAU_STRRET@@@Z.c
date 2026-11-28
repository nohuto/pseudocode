/*
 * XREFs of ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180145DC0
 * Callers:
 *     <none>
 * Callees:
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x180121978 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801460AC (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1801464C4 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180146688 (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x180146824 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x180153B24 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::GetDisplayNameOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int DisplayName; // ebx
  const struct _IDCONTROL *v9; // rax
  const struct _IDCONTROL *v10; // r14
  int Module; // eax
  unsigned int v13; // r8d
  const struct _ITEMID_CHILD *v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[528]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v17[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  v14 = a2;
  DisplayName = -2147024809;
  v9 = CControlPanelFolder::_IsValid(a2);
  v10 = v9;
  if ( v9 )
  {
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      DisplayName = CControlPanelFolder::GetDisplayName(v9, psz, 0x20Bu);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( !CControlPanelFolder::_IsWowCPL(v10) )
        goto LABEL_6;
      Module = CPL_ModifyWowDisplayName(psz, 0x20Bu);
    }
    else
    {
      DisplayName = GetStringProperty(
                      (CControlPanelFolder *)(this & -(__int64)(this != 32)),
                      a2,
                      &PKEY_Software_AppId,
                      psz,
                      0x20Bu);
      if ( DisplayName < 0 )
      {
        Module = CControlPanelFolder::GetModule(v10, psz, 0x20Bu);
      }
      else
      {
        if ( (a3 & 1) != 0 )
          goto LABEL_6;
        DisplayName = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v17);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = StringCchCopyW(v15, 39LL, (char *)psz);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        Module = StringCchPrintfW(psz, 523LL, L"%s\\%s", v17, v15);
      }
    }
    DisplayName = Module;
LABEL_6:
    if ( DisplayName >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
    return (unsigned int)DisplayName;
  }
  if ( (unsigned int)IsSelf(1, &v14) )
    return v13;
  return (unsigned int)DisplayName;
}
