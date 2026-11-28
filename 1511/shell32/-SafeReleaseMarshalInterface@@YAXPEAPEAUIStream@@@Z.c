/*
 * XREFs of ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x180251500
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x1800307CC (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007A740 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18026A220 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C7040 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802EA4D4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802FE090 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18037F068 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x1804A6DB8 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1804F847C (SHInvokeCommandOnBackgroundThread.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SafeReleaseMarshalInterface(struct IStream **a1)
{
  IStream *v1; // rdi

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoReleaseMarshalData(v1);
    ((void (__fastcall *)(IStream *))v1->lpVtbl->Release)(v1);
  }
}
