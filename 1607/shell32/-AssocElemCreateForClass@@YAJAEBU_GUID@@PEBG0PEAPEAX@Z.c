/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C
 * Callers:
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18004031C (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A85A0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2BC4 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180175BE0 (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 *     ?CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180176740 (-CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802AE520 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802AE5D0 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x1802F440C (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FA0E0 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FA460 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180373E50 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x180379930 (-GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1803837A0 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803D3D70 (-CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803D7150 (-Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x180496650 (-GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x1800D5D80 (AssocCreateElement.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6D70 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 (__fastcall *v8)(CAssocShellElement *__hidden, const unsigned __int16 *); // rax
  int v9; // eax
  CAssocShellElement *v11; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = AssocCreateElement(a1, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v11);
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v11 + 32LL);
    if ( v8 == CAssocShellElement::SetString )
      v9 = CAssocShellElement::SetString(v11, a2);
    else
      v9 = v8(v11, a2);
    v7 = v9;
    if ( v9 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(CAssocShellElement *, const struct _GUID *, void **))v11)(v11, a3, a4);
    (*(void (__fastcall **)(CAssocShellElement *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
