/*
 * XREFs of ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0
 * Callers:
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x180173D48 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x180175A00 (-_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x18043BC70 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18047C200 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CFileSysItemString::FSName(CFileSysItemString *this)
{
  WCHAR *lpWideCharStr; // rsi
  __int64 v3; // rcx
  WCHAR *v4; // rdi
  const unsigned __int16 *result; // rax
  __int64 v6; // r8

  if ( !*((_QWORD *)this + 76) && (*((_BYTE *)this + 632) & 1) == 0 )
  {
    lpWideCharStr = (WCHAR *)((char *)this + 636);
    v3 = *((_QWORD *)this + 74);
    v4 = lpWideCharStr;
    if ( v3 )
    {
      if ( (((_BYTE)v3 + *(_BYTE *)(v3 + 16)) & 1) != 0 )
        ualstrcpynW(lpWideCharStr, v3 + *(unsigned __int16 *)(v3 + 16));
      else
        v4 = (WCHAR *)(v3 + *(unsigned __int16 *)(v3 + 16));
    }
    else
    {
      v6 = *((_QWORD *)this + 73);
      if ( (*(_BYTE *)(v6 + 2) & 0x34) == 0x34 )
        ualstrcpynW(lpWideCharStr, v6 + 14);
      else
        MultiByteToWideChar(0, 0, (LPCCH)(v6 + 14), -1, lpWideCharStr, 260);
    }
    if ( v4 == lpWideCharStr )
      *((_DWORD *)this + 158) = 1;
    else
      *((_QWORD *)this + 76) = v4;
  }
  result = (const unsigned __int16 *)*((_QWORD *)this + 76);
  if ( !result )
    return (const unsigned __int16 *)((char *)this + 636);
  return result;
}
