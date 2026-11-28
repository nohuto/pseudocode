/*
 * XREFs of ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803AA230
 * Callers:
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x1803A6A60 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803BDDB4 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerInvoker::ShowAndPickSingle(
        CFilePickerInvoker *this,
        HWND__ *hwnd,
        unsigned int ppShellItem,
        IShellItem **ppCallback,
        IStreamedFileDataRequestedCallback **hwnd_0)
{
  IStreamedFileDataRequestedCallback **v7; // rsi
  CPickerParameters *params; // rax
  GUID *v9; // rdx
  __int64 v10; // rax
  int v11; // edi
  IStreamedFileDataRequestedCallback *v12; // rbx
  CPickerResults results; // [rsp+38h] [rbp-18h] BYREF
  unsigned int dwItems; // [rsp+70h] [rbp+20h] BYREF

  dwItems = ppShellItem;
  *ppCallback = 0LL;
  v7 = hwnd_0;
  *hwnd_0 = 0LL;
  this->_params->selectionModeFlags = PICKER_SELECTION_MODE_FLAGS_SINGLE;
  this->_params->selectionModeFlags |= 0x10u;
  params = this->_params;
  if ( params->psiTargetFolderLibrary )
    params->selectionModeFlags |= 0x40u;
  v9 = &CLSID_PickerControllerInProcServer;
  if ( !this->_fInProcOverride )
    v9 = &CLSID_PickerControllerLocalServer;
  v10 = *(_QWORD *)&v9->Data1 - *(_QWORD *)&CLSID_PickerControllerInProcServer.Data1;
  if ( *(_QWORD *)&v9->Data1 == *(_QWORD *)&CLSID_PickerControllerInProcServer.Data1 )
    v10 = *(_QWORD *)v9->Data4 - *(_QWORD *)CLSID_PickerControllerInProcServer.Data4;
  if ( !v10 )
    this->_params->selectionModeFlags |= 0x20u;
  memset(&results, 0, sizeof(results));
  v11 = CPickerInvoker::Show(this, hwnd, &results);
  if ( v11 >= 0 )
  {
    if ( results.pResults )
    {
      if ( results.pResults->GetCount(results.pResults, &dwItems) >= 0 )
      {
        if ( dwItems )
        {
          v11 = results.pResults->GetAt(
                  results.pResults,
                  0,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)ppCallback);
          if ( v11 >= 0 )
          {
            if ( results.cCallbacks )
            {
              if ( results.ppCallbacks )
              {
                v12 = *results.ppCallbacks;
                if ( *results.ppCallbacks )
                {
                  hwnd_0 = (IStreamedFileDataRequestedCallback **)*results.ppCallbacks;
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&hwnd_0);
                  hwnd_0 = 0LL;
                  *v7 = v12;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd_0);
                }
              }
            }
          }
        }
      }
    }
  }
  CPickerResults::~CPickerResults(&results);
  return (unsigned int)v11;
}
