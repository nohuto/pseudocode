/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800993F8
 * Callers:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007924 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180099108 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801F7EC0 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801F7F80 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x180244970 (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180249B30 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18024A450 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1802DE650 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x1802E3E10 (-GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1802EE018 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180342820 (-CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180347CE0 (-Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x180408070 (-GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x180065220 (AssocCreateElement.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800675D0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass(struct _GUID *a1, char *a2, const struct _GUID *a3, void **a4)
{
  int v7; // ebx
  int (__fastcall *v8)(CAssocShellElement *, char *); // rax
  int v9; // eax
  CAssocShellElement *v11; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = AssocCreateElement(a1, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v11);
  if ( v7 >= 0 )
  {
    v8 = *(int (__fastcall **)(CAssocShellElement *, char *))(*(_QWORD *)v11 + 32LL);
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
