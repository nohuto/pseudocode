/*
 * XREFs of AssocElemCreateForClass @ 0x1800813C0
 * Callers:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800346AC (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081030 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800AE2D0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800DF788 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@PEAPEAUIAssociationElement@@@Z @ 0x1800E02B0 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@PEAPEAUIAssociationElement@@@Z.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18024F790 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18024F840 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18028E3AC (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180293C30 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180293F90 (-CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180294180 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1802E6270 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180303CB0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18032EB70 (-CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180334210 (-Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x18037A0D0 (-GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180461724 (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 *     ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x180463D50 (-GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800815C0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     AssocCreateElement @ 0x1800817E0 (AssocCreateElement.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall AssocElemCreateForClass(__int64 a1, const unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  int v7; // esi
  int (*v8)(CAssocShellElement *__hidden, const unsigned __int16 *); // rdi
  int v9; // eax
  CAssocShellElement *v11; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = AssocCreateElement(a1, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v11);
  if ( v7 >= 0 )
  {
    v8 = *(int (**)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v11 + 32LL);
    if ( v8 == CAssocShellElement::SetString )
      v9 = CAssocShellElement::SetString(v11, a2);
    else
      v9 = ((__int64 (__fastcall *)(CAssocShellElement *, const unsigned __int16 *))v8)(v11, a2);
    v7 = v9;
    if ( v9 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(CAssocShellElement *, __int64, _QWORD *))v11)(v11, a3, a4);
    (*(void (__fastcall **)(CAssocShellElement *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
