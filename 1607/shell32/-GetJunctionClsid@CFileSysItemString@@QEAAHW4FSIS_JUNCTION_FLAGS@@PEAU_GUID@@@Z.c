/*
 * XREFs of ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C
 * Callers:
 *     ?_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x18016E910 (-_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z.c)
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x18017482C (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x180258248 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180441C04 (-_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18047C200 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180106EE4 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x180174770 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180176164 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSysItemString::GetJunctionClsid(CFileSysItemString *a1, char a2, GUID *a3)
{
  int v3; // ebx
  GUID *v4; // rdi
  unsigned int v7; // ebp
  char *v8; // r14
  __int64 v10; // rax
  GUID v11; // xmm0
  const ITEMIDLIST *v12; // rsi
  const struct _HIDDENITEMID *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  v4 = a3;
  v7 = 0;
  *a3 = GUID_NULL;
  if ( (a2 & 1) == 0 || (v8 = (char *)*((_QWORD *)a1 + 73), v8[2] >= 0) )
  {
    if ( (a2 & 2) != 0 && (CFileSysItemString::ClassFlags(a1) & 0x400000) != 0 )
    {
      if ( (int)CFileSysItemString::_LookupFileClassKnownHandler((__int64)a1, 6u, v4, 0LL) < 0 )
      {
        if ( (*(int (__fastcall **)(CFileSysItemString *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 48LL))(
               a1,
               16LL,
               &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
               &v14) < 0
          || (LOBYTE(v7) = (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v14 + 40LL))(
                             v14,
                             4653059LL,
                             0LL,
                             v4) >= 0,
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14),
              !v7) )
        {
          v4 = (GUID *)&xmmword_1805FFA98;
        }
        CFileSysItemString::_SetFileClassKnownHandler(a1, 6LL, v4, 0LL);
      }
      else
      {
        v10 = *(_QWORD *)&v4->Data1 - 0x4713945B43372ADALL;
        if ( *(_QWORD *)&v4->Data1 == 0x4713945B43372ADALL )
          v10 = *(_QWORD *)v4->Data4 - 0x6FAE38B317D2DB82LL;
        return v10 != 0;
      }
      return v7;
    }
    if ( (a2 & 4) == 0 || (CFileSysItemString::ClassFlags(a1) & 0x100000) == 0 )
      return v7;
    v11 = GUID_e7e4bc40_e76a_11ce_a9bb_00aa004ae837;
LABEL_14:
    *v4 = v11;
    return 1;
  }
  v12 = (const ITEMIDLIST *)*((_QWORD *)a1 + 75);
  v13 = ILFindHiddenIDOn(v12, -1091633149, 1);
  if ( v13 )
  {
    v11 = *(GUID *)((char *)v13 + 8);
    goto LABEL_14;
  }
  if ( v12 && v12->mkid.cb > 2u )
    v3 = v12->mkid.abID[0];
  if ( v3 == 31 )
  {
    v11 = *(GUID *)&v8[*(unsigned __int16 *)v8 - 16];
    goto LABEL_14;
  }
  return v7;
}
