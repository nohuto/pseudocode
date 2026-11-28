/*
 * XREFs of ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18049F690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x180485B84 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180491444 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180493DD4 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x180494AAC (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::SetSaveFileName(CFilePickerController *this, LPCWSTR pszPath)
{
  unsigned int PickerFileTypeFilterIndexFromExtension; // edi
  LPWSTR ExtensionW; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  PickerFileTypeFilterIndexFromExtension = -1;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( ExtensionW )
  {
    if ( *ExtensionW )
    {
      PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                                 (CFilePickerController *)((char *)this + 40),
                                                 (const unsigned __int16 *)ExtensionW + 1);
      if ( PickerFileTypeFilterIndexFromExtension != -1 )
        ++PickerFileTypeFilterIndexFromExtension;
    }
  }
  v11 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_QWORD *)this + 136, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR))(*(_QWORD *)v11 + 208LL))(
           v11,
           PickerFileTypeFilterIndexFromExtension,
           pszPath);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v6 = CFilePickerController::CacheCurrentFileName(this);
      v7 = v6;
      if ( v6 >= 0 )
      {
        CFilePickerController::FireUpdatedSaveFilenameToApp(this);
        v7 = 0;
        goto LABEL_13;
      }
      v8 = 1033LL;
    }
    else
    {
      v8 = 1030LL;
    }
  }
  else
  {
    v8 = 1029LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v7;
}
