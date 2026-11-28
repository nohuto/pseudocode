/*
 * XREFs of ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180127C60
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180126CE0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180127970 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18024E1B0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D12F0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803D1670 (-GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x180127D9C (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x180127DF4 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z.c)
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x180127E1C (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 */

struct _IDCONTROL *__fastcall CControlPanelFolder::_IsValid(const struct _ITEMIDLIST_RELATIVE *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r11
  unsigned __int16 v3; // r8
  unsigned __int16 v4; // cx
  unsigned __int16 *v5; // r11
  unsigned __int64 v6; // rbx
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // cx

  if ( !a1
    || *(_WORD *)a1 <= 0xCu
    || (*((_DWORD *)a1 + 1) & 0xFF000000) != 0 && (*((_DWORD *)a1 + 1) & 0xFF000000) != 0xFF000000 )
  {
    return 0LL;
  }
  v1 = *(unsigned __int16 *)a1 - 12;
  if ( *((unsigned __int16 *)a1 + 4) >= v1 )
    return 0LL;
  if ( *((unsigned __int16 *)a1 + 5) >= v1 )
    return 0LL;
  if ( (int)StringCchLengthA((const char *)a1 + 12, v1, 0LL) < 0 )
    return 0LL;
  v3 = *(_WORD *)(v2 + 8);
  if ( v3 )
  {
    if ( (int)StringCchLengthA((const char *)(v3 + v2 + 12), v1 - v3, 0LL) < 0 )
      return 0LL;
  }
  v4 = *(_WORD *)(v2 + 10);
  if ( v4 )
  {
    if ( (int)StringCchLengthA((const char *)(v4 + v2 + 12), v1 - v4, 0LL) < 0 )
      return 0LL;
  }
  if ( CControlPanelFolder::_IsUnicodeCPLWorker((const struct _IDCONTROL *)v2)
    && ((v6 = (unsigned __int64)(*v5 - 24) >> 1, v5[10] >= (unsigned int)v6)
     || v5[11] >= (unsigned int)v6
     || (int)UnalignedStringCchLengthW(v5 + 12, (unsigned int)v6, 0LL) < 0
     || (v7 = v5[10]) != 0 && (int)UnalignedStringCchLengthW(&v5[v7 + 12], (unsigned int)v6 - v7, 0LL) < 0
     || (v8 = v5[11]) != 0 && (int)UnalignedStringCchLengthW(&v5[v8 + 12], (unsigned int)v6 - v8, 0LL) < 0) )
  {
    return 0LL;
  }
  else
  {
    return (struct _IDCONTROL *)v5;
  }
}
