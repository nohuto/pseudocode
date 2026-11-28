/*
 * XREFs of ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180098078
 * Callers:
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x180097D54 (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x18021B3C0 (-_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x18021B798 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x180427F4C (-_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429000 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18042B500 (-_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18045FEA4 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1800984A0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180220738 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180220788 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 */

__int64 __fastcall CFileSysItemString::GetJunctionClsid(CFileSysItemString *a1, char a2, GUID *a3)
{
  int v3; // esi
  __int128 *v4; // r14
  unsigned int v7; // ebp
  char *v8; // rdi
  const ITEMIDLIST *v9; // rbx
  __int64 v10; // rax
  GUID v11; // xmm0
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v4 = (__int128 *)a3;
  v7 = 0;
  *a3 = GUID_NULL;
  if ( (a2 & 1) != 0 && (v8 = (char *)*((_QWORD *)a1 + 73), v8[2] < 0) )
  {
    v9 = (const ITEMIDLIST *)*((_QWORD *)a1 + 75);
    v10 = ILFindHiddenIDOn(v9, -1091633149, 1);
    if ( v10 )
    {
      v11 = *(GUID *)(v10 + 8);
      goto LABEL_10;
    }
    if ( v9 && v9->mkid.cb > 2u )
      v3 = v9->mkid.abID[0];
    if ( v3 == 31 )
    {
      v11 = *(GUID *)&v8[*(unsigned __int16 *)v8 - 16];
LABEL_10:
      *v4 = (__int128)v11;
      return 1;
    }
  }
  else if ( (a2 & 2) != 0 && (CFileSysItemString::ClassFlags(a1) & 0x400000) != 0 )
  {
    if ( (int)CFileSysItemString::_LookupFileClassKnownHandler(a1, 6LL, v4) < 0 )
    {
      if ( (*(int (__fastcall **)(CFileSysItemString *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 48LL))(
             a1,
             16LL,
             &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
             &v14) < 0
        || (LOBYTE(v7) = (*(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v14 + 40LL))(
                           v14,
                           4653059LL,
                           0LL,
                           v4) >= 0,
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14),
            !v7) )
      {
        v4 = &xmmword_1805FE1E0;
      }
      CFileSysItemString::_SetFileClassKnownHandler(a1, 6LL, v4);
    }
    else
    {
      v13 = *(_QWORD *)v4 - 0x4713945B43372ADALL;
      if ( *(_QWORD *)v4 == 0x4713945B43372ADALL )
        v13 = *((_QWORD *)v4 + 1) - 0x6FAE38B317D2DB82LL;
      return v13 != 0;
    }
  }
  else if ( (a2 & 4) != 0 && (CFileSysItemString::ClassFlags(a1) & 0x100000) != 0 )
  {
    v11 = CLSID_CDocObjectFolder;
    goto LABEL_10;
  }
  return v7;
}
