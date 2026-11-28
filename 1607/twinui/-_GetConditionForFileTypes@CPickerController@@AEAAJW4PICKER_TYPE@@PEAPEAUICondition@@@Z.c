/*
 * XREFs of ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x180489200
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18048A824 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180484930 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180489570 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18049494C (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180586FAC (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetConditionForFileTypes(__int64 a1, __int64 a2, _QWORD *a3)
{
  int FileTypes; // edi
  struct _DPA *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  const PROPERTYKEY *v9; // r9
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  struct _DPA *v12; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  FileTypes = CPickerController::_GetFileTypes(a1, &v11);
  if ( FileTypes >= 0 )
  {
    v12 = 0LL;
    FileTypes = FillFileTypesArray(v11, &v12);
    v6 = v12;
    if ( FileTypes >= 0 )
    {
      if ( v12 )
        v7 = *(_DWORD *)v12;
      else
        v7 = 0;
      if ( v7 )
        v8 = *((_QWORD *)v12 + 1);
      else
        v8 = 0LL;
      v9 = (const PROPERTYKEY *)&PKEY_AppContract_SupportedFileTypes;
      if ( !v7 )
        v9 = &PKEY_Null;
      FileTypes = CreateConditionForExtensionList(0LL, 0LL, 0LL, v9, v8, v7, a3);
    }
    if ( v6 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)FileTypes;
}
