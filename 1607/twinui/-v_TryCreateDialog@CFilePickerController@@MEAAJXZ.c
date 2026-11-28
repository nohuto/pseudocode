/*
 * XREFs of ?v_TryCreateDialog@CFilePickerController@@MEAAJXZ @ 0x1804A3010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CFilePickerController::v_TryCreateDialog(IUnknown *punkSite)
{
  int QueryInterface; // r8d
  int v3; // r8d
  IUnknown *ppv; // rbx
  GUID *v5; // rcx
  HRESULT result; // eax

  QueryInterface = (int)punkSite[33].QueryInterface;
  if ( !QueryInterface )
    goto LABEL_4;
  v3 = QueryInterface - 1;
  if ( !v3 )
  {
    ppv = punkSite + 136;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[136]);
    v5 = &CLSID_FileSaveDialog;
LABEL_5:
    result = CoCreateInstance(v5, 0LL, 1u, &GUID_42f85136_db7e_439c_85f1_e4075d135fc8, (LPVOID *)&ppv->__vftable);
    if ( result < 0 )
      return result;
    goto LABEL_6;
  }
  if ( v3 == 2 )
  {
LABEL_4:
    ppv = punkSite + 136;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[136]);
    v5 = &CLSID_FileOpenDialog;
    goto LABEL_5;
  }
LABEL_6:
  result = IUnknown_SetSite((IUnknown *)punkSite[136].__vftable, punkSite);
  if ( result >= 0 )
    return (*((__int64 (__fastcall **)(IUnknown_vtbl *, IUnknown *))punkSite[136].QueryInterface + 26))(
             punkSite[136].__vftable,
             punkSite + 1);
  return result;
}
