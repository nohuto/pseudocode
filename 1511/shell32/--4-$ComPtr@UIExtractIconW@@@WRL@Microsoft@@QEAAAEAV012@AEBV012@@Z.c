/*
 * XREFs of ??4?$ComPtr@UIExtractIconW@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805A43DC
 * Callers:
 *     ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042AB38 (-_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIconLocation@CStartMenuFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805A4E80 (-GetIconLocation@CStartMenuFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IExtractIconW>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v5);
  }
  return a1;
}
