/*
 * XREFs of ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803AFD84
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803BB480 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetOpenDialogResults(
        CFilePickerController *this,
        IObjectCollection *itemsInLocation)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IFileOpenDialog *ptr; // rbx
  HRESULT v7; // eax
  HRESULT v8; // eax
  unsigned int v9; // edi
  IShellItemArray *v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IFileOpenDialog> fileOpenDialog; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int items; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> resultsFolderItem; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> shellItemArray; // [rsp+68h] [rbp+38h] BYREF

  v15 = -2LL;
  fileOpenDialog.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileOpenDialog);
  v4 = this->_spFileDialog.ptr_->QueryInterface(
         this->_spFileDialog.ptr_,
         &GUID_d57c7288_d4ad_4768_be02_9d969532d960,
         (void **)&fileOpenDialog);
  v5 = v4;
  if ( v4 >= 0 )
  {
    shellItemArray.ptr_ = 0LL;
    ptr = fileOpenDialog.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemArray);
    v7 = ptr->GetResults(ptr, &shellItemArray.ptr_);
    if ( v7 >= 0 )
    {
      v8 = shellItemArray.ptr_->GetCount(shellItemArray.ptr_, &items);
      v5 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2F5u,
          "shell\\twinui\\picker\\filepickercontroller.cpp",
          v8);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemArray);
        goto LABEL_17;
      }
      v9 = 0;
      if ( items )
      {
        while ( 1 )
        {
          resultsFolderItem.ptr_ = 0LL;
          v10 = shellItemArray.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&resultsFolderItem);
          v11 = v10->GetItemAt(v10, v9, &resultsFolderItem.ptr_);
          v5 = v11;
          if ( v11 < 0 )
            break;
          v11 = itemsInLocation->AddObject(itemsInLocation, resultsFolderItem.ptr_);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 763;
            goto LABEL_14;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&resultsFolderItem);
          if ( ++v9 >= items )
            goto LABEL_15;
        }
        v12 = 762;
LABEL_14:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v12,
          "shell\\twinui\\picker\\filepickercontroller.cpp",
          v11);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&resultsFolderItem);
        goto LABEL_16;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2EDu, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
    }
LABEL_15:
    v5 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x2E9u, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileOpenDialog);
  return v5;
}
