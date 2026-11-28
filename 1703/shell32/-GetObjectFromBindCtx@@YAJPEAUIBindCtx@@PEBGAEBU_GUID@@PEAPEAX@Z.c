/*
 * XREFs of ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C
 * Callers:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x180042740 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801AC7DC (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x18023B768 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x180262894 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x1802BAAFC (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x1802C05D0 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x1802C0900 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 *     ?SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D9770 (-SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x1802ED390 (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F2650 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802F4734 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F81C0 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x1802F9564 (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x1803140B4 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 *     ?Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803155D0 (-Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18033FCF0 (-Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034614C (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180346300 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x180354D0C (-SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x1803F0D18 (--$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z.c)
 *     ?OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z @ 0x1803F0FE0 (-OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18041ABD0 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x18047AC8C (-IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z.c)
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18047C1D0 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18047C3E4 (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180064670 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800646C0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetObjectFromBindCtx(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  void (*v9)(void); // rax
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))a1->lpVtbl->GetObjectParam)(
         a1,
         a2,
         &v11) >= 0 )
  {
    v7 = **v11;
    if ( (char *)v7 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
      Interface = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                    v11,
                    a3,
                    a4);
    else
      Interface = v7(v11, a3, a4);
    v6 = Interface;
    v9 = (void (*)(void))(*v11)[2];
    if ( (char *)v9 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release();
    else
      v9();
  }
  return v6;
}
